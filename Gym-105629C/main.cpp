#include<bits/stdc++.h>
using namespace std;
inline void run()
{
    int n;
    cin>>n;
    if(n%2==0)
    {
        puts("YES");
        for(int i=1;i<=n*2+1;i++)
        {
            cout<<-1<<" ";
        }
        cout<<endl;
    }
    else
    {
        puts("YES");
        for(int i=1;i<=2*n;i++)
        {
            cout<<-1<<" ";
        }
        cout<<2<<" ";
        cout<<endl;
    }
}
signed main()
{
    int T;
    cin>>T;
    while(T--)run();
}