using System;
using System.Linq;
using System.IO;
using System.Drawing;
using System.Windows.Forms;
using System.Drawing.Imaging;

internal static class Tests {
    static int n;
    static void Expect(bool pass,string what){if(!pass)throw new Exception(what);n++;}
    static bool Reject(string path){try{Check.Inspect(path);return false;}catch(IOException){return true;}}
    static void Unit(){
        foreach(var pair in Check.Supported) {
            var good=new Check.Scan{Version=pair.Key,Audio=Check.Radio,Replay=Check.Rewind,Core=pair.Value};
            Expect(good.Matched&&!good.Conflict,"Known core");
            Expect(Check.Advice(good,"1.2.5").Contains("may lose"),"Pending update");
            good.Core="altered";
            Expect(!good.Matched&&good.Conflict,"Different core");
        }
        var s=new Check.Scan{Version="1.2.5",Core=Check.Core125,Audio=Check.Radio};
        Expect(!s.Matched&&!s.Conflict&&Check.Advice(s,null).Contains("F7"),"Menu fallback");
        s.Audio=null;
        Expect(!s.RadioRecognized&&s.RadioText=="Not detected","No radio");
        s.Audio="different";
        Expect(!s.RadioRecognized&&Check.Advice(s,null).Contains("own release"),"Custom radio");
        s.Version=null;Expect(!s.Matched,"Missing version");
        s.Version="2.0.0";Expect(s.Conflict,"Core mismatch");
        foreach(var bad in new[]{"v1.2.5","1.02.3","1.2.","1.2.5-beta","1.2.50000","1.2.5\n",null})
            Expect(Check.VersionText(bad)==null,"Version filter");
        Expect(Reject(@"\\server\share"),"Network path");
        Expect(Reject("relative"),"Relative path");
        var json="{\"tag_name\":\"v1.2.5\",\"html_url\":\"https://github.com/letilav0/VISE/releases/tag/v1.2.5\",\"draft\":false,\"prerelease\":false}";
        Expect(Check.Release(json)=="1.2.5","Stable");
        foreach(string error in new[]{json.Replace("false","true"),json.Replace("github.com","example.org"),"{}"}){
            bool ok=false;
            try{ok=Check.Release(error)==null;}catch{ok=true;}
            Expect(ok,"Reject untrusted metadata");
        }
        var older=new Check.Scan{Version="1.2.2",Core=Check.Supported["1.2.2"],Audio=Check.Radio};
        Expect(Check.Advice(older,null).Contains("unavailable"),"Offline");
        Expect(Check.Advice(older,"1.2.2").Contains("latest"),"Up to date");
        Expect(Check.Advice(older,"1.2.1").Contains("newer"),"Newer installed");
        Expect(Reject(Path.GetTempPath()+"No-VISE-"+Guid.NewGuid().ToString("N")),"Missing folder");
    }
    [STAThread]
    public static void Main(string[] a) {
        Unit();
        if(a.Length==7) {
            Expect(Check.Inspect(a[0]).RadioRecognized,"Extracted Vice Air");
            Expect(Check.Inspect(Path.Combine(a[0],"plugins")).RadioRecognized,"Plugins folder");
            Expect(Check.Inspect(a[1]).Replay==Check.Rewind,"Extracted Rewind");
            var r=Check.Inspect(a[2]);
            r.Replay=Check.Inspect(a[1]).Replay;
            Expect(r.Matched&&r.Version=="1.2.2","Known menu pair");
            foreach(var path in new[]{a[3],a[4]}) {
                var actual=Check.Inspect(path);
                Expect(actual.Version=="1.2.5"&&actual.Core==Check.Core125&&!actual.Conflict,"Check installed core");
                Expect(!actual.RadioRecognized&&!actual.Matched,"Local versions are outside the public list");
            }
            string ver=Check.Release(File.ReadAllText(a[5]));
            Expect(ver=="1.2.5","Metadata");
            string live=Check.Latest();
            Expect(!String.IsNullOrEmpty(live),"Live check");
            Console.WriteLine("GitHub reports "+live);
            Application.EnableVisualStyles();
            Application.SetCompatibleTextRenderingDefault(false);
            using(var form=new Window()) {
                form.ShowInTaskbar=false;
                form.Opacity=0;
                form.StartPosition=FormStartPosition.Manual;
                form.Location=new Point(-28000,-28000);
                form.Show();
                form.ShowResult(@"Example launcher\plugins",r,ver);
                form.CreateControl();
                form.PerformLayout();
                using(var shot=new Bitmap(form.ClientSize.Width,form.ClientSize.Height)) {
                    using(var full=new Bitmap(form.Width,form.Height)){
                        form.DrawToBitmap(full,form.BoundsAtOrigin());
                        var point=form.PointToScreen(Point.Empty);
                        using(var g=Graphics.FromImage(shot))g.DrawImageUnscaled(full,form.Left-point.X,form.Top-point.Y);
                    }
                    shot.Save(Path.Combine(a[6],"example.png"),ImageFormat.Png);
                }
                Expect(form.Controls.OfType<Label>().Any(l=>l.Text.Contains("Review the update first")),"Warning in UI");
                form.ShowResult("Example",null,null);
                Expect(form.Controls.OfType<Label>().Any(l=>l.Text=="Check the folder"),"Reset after bad choice");
            }
        }
        Console.WriteLine(n+" checks passed.");
    }
    static Rectangle BoundsAtOrigin(this Form f){return new Rectangle(Point.Empty,f.Size);}
}
