#include<bits/stdc++.h>
using namespace std;
inline void run()
{
    string a,b;cin>>a>>b;
    if(a.size()>b.size())
        swap(a,b);
    if(a==b)
    {
        cout<<"similar\n";
        return ;
    }
    if(b.size()-a.size()>1)
    {
        cout<<"not similar\n";
        return ;
    }
    if(b.size()!=a.size())
        for(int i=0;i<b.size();i++)
        {
            int flag=0;
            int sim=0;   
            for(int j=0;j<a.size();j++)
                if(j==i)flag=1,sim+=(a[j]==b[j+1]);
                else sim+=(a[j]==b[j+flag]);
            if(sim==a.size())
            {
                cout<<"similar\n";
                return ;
            }
        }
    else
    {
        int sim=0;   
        for(int j=0;j<a.size();j++)
            sim+=(a[j]==b[j]);
        if(sim==a.size()-1)
        {
            cout<<"similar\n";
            return ;
        }
    }
    cout<<"not similar\n";
}
signed main()
{
    int T;cin>>T;
    while(T--)run();
}