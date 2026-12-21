#include<bits/stdc++.h>
using namespace std;
inline void run()
{
    array<int,1005>d{};
    int n;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        int l,r,val;
        cin>>l>>r>>val;
        d[l]+=val;
        d[r+1]-=val;
    }
    int mx=0;
    for(int i=1;i<d.size();i++)
    {
        d[i]+=d[i-1];
        mx=max(d[i],mx);
    }
    cout<<mx<<endl;
}
signed main()
{
    int T=1;
    // cin>>T;
    // int idx=1;
    while(T--)run();
}