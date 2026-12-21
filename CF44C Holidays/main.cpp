#include<bits/stdc++.h>
using namespace std;
inline void run()
{
    array<int,105>d{};
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=m;i++)
    {
        int l,r;
        cin>>l>>r;
        d[l]++;
        d[r+1]--;
    }
    int sum=0;
    for(int i=1;i<=n;i++)
    {
        sum+=d[i];
        if(sum!=1)
        {
            cout<<i<<" "<<sum<<endl;
            return ;
        }
    }
    puts("OK");
}
signed main()
{
    int T=1;
    // cin>>T;
    // int idx=1;
    while(T--)run();
}