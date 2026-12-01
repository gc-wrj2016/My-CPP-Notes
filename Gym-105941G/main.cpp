#include<bits/stdc++.h>
using namespace std;
inline void run()
{
    int n;cin>>n;
    if(n%3==0)
    {
        int x=n/3;
        int d=x*2+1;
        for(int i=1;i<d;i++)
        {
            cout<<i<<" "<<i+1<<endl;
        }
        for(int i=d+1;i<=n;i++)
        {
            cout<<2<<" "<<i<<endl;
        }
    }
    else if(n%3==1)
    {
        if(n==4)
        {
            puts("-1");
            return ;
        }
        int x=n/3;
        int d=x*2+1;
        for(int i=1;i<d;i++)
        {
            cout<<i<<" "<<i+1<<endl;
        }
        for(int i=d+1;i<n;i++)
        {
            cout<<2<<" "<<i<<endl;
        }
        cout<<3<<" "<<n<<endl;
    }
    else
    {
        int x=n/3+1;
        int d=x*2;
        for(int i=1;i<d;i++)
        {
            cout<<i<<" "<<i+1<<endl;
        }
        for(int i=d+1;i<=n;i++)
        {
            cout<<2<<" "<<i<<endl;
        }
    }
}
signed main()
{
    int T;cin>>T;
    while(T--)run();
}