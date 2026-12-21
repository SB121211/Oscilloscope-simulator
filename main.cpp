#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

void osc_print(int l,char s);
double new_vc(double vc,double V,int R,int C,int dt);
void isreached(double vc,double vmag,bool &is_reached,int time,int &t_90);
void banner();

int main()
{
    int R ,C ,dt ,t_stop ,period ,source_t;
    char symbol;
    double vmag , T ,vc = 0 ,vc_max=0, V=0;
    int time = 0;
    bool is_reached = false;
    banner();
    cin>>R>>C>>dt>>t_stop>>period>>source_t>>symbol>>vmag;
    cout<<"==============================================================================="<<endl;
    int t_90 = t_stop;
    if (source_t == 2)
    {
        cin>>T;
    }

    while (time<=t_stop)
    {
        if (source_t == 2)
        {
            double r = fmod(time-dt,T);
            if (r<T/2)
            {
                V = vmag;
            }
            else
            {
                V = 0;
            }
        }
        else if (source_t == 1)
        {
            V = vmag;
        }
        if (time>0)
        {
            vc += new_vc(vc,V,R,C,dt);
            if (vc>vc_max)
            {
                vc_max=vc;
            }
            isreached(vc,vmag,is_reached,time,t_90);
        }
        int bar_length = (vc/vmag)*50;
        if (time%period == 0)
        {
            cout<<"Time = "<<setw(4)<<time<<" | ";
            osc_print(bar_length,symbol);
            cout<<" | "<<"Vc = "<<fixed<<setprecision(4)<<vc<<endl;
        }

        time += dt;
    }
    cout<<fixed<<setprecision(4)<<"Vc max = "<<vc_max<<endl;
    if (is_reached)
    {
        cout<<"Vc reached 90% of Vmag at t = "<<t_90<<" ms"<<endl;
    }
    else
    {
        cout<<"Vc never reached 90% of Vmag during this simulation."<<endl;
    }
    return 0;
}



void osc_print(int l,char s)
{
    for (int i=1;i<=l;i++)
    {
        cout<<s;
    }
}

double new_vc(double vc,double V,int R,int C,int dt)
{
    double new_vc = ((V - vc)/(R*C))*dt;
    return new_vc;
}

void isreached(double vc,double vmag,bool &is_reached,int time,int &t_90)
{
    if (vc >= 0.9*vmag)
    {
        is_reached = true;
        if (time < t_90)
        {
            t_90 = time;
        }
    }
}
void banner()
{
    cout<<"         Hey welcome to the Oscil sim!"<<endl<<endl;
    cout<<"Please enter the details of the circuit in the following order"<<endl;
    cout<<"Source types:"<<endl;
    cout<<"1. DC current"<<endl;
    cout<<"2. Square-wave"<<endl;
    cout<<"[Resistance] [Capacitance] [Time step] [Stop time of the simulation] [The Period for demonstration] [Source type] [Character to be represented] [Source Voltage] [Periodicty of the current(if square-wave)]"<<endl;
}