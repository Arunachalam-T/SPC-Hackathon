#include </home/24pd40/Chronicle/include/console.hpp>
using namespace std;
void console::input()
{
    while(true)
    {
        cout<<"ironhold> ";
        string in;
        getline(cin,in);
        ib.trim_and_count(in);
        if(in[0]=='.')
        {
        if(in.compare(".help")==0){
            cout<<".quit       Shut down the world engine\n.help       Show this message\n";
            cout<<".version    Show engine version\n";
            cout<<".status     Show world status\n";}
        else if(in.compare(".quit")==0)
            break;
        else if(in.compare(".version")==0)
            cout<<"Chronicle v0.1 — Ironhold World Engine\n";
        else if(in.compare(".status")==0)
            cout<<"World : Offline\n";
        else
            cout<<"Syntax error view .help\n";
        }
        else
        {
            cout<<"[World command queued: "<<in<<" ]\n";

        }
    
    }
    cout<<ib.hist<<"\n";
}