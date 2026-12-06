#include<bits/stdc++.h>
using namespace std;
bool vis[1000005];
inline void run()
{
    int n;
    cin>>n;
    int tmp=0;
    for(int i=0;i<n;i++)
    {
        tmp^=i;
    }
    if(tmp==0)
    {
        puts("impossible");
        return ;
    }
    fill(vis,vis+n+1,false);
    int s=1;
    int tot=0;
    cout<<1<<" ";
    vis[1]=true;
    for(int i=1;i<n;i++)
    {
        while(tot<n&&vis[tot])tot++;
        int v=tot;
        if(v==s)
        {
            v++;
            while(v<n&&vis[v])v++;
        }
        cout<<v<<" ";
        vis[v]=true;
        s^=v;
    }
    puts("");
}
signed main()
{
    int T;cin>>T;
    while(T--)run();
}