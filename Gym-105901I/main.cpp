#include<bits/stdc++.h>
using namespace std;
int ans[505][505];
bool vis[2505];
inline void run()
{
    memset(vis,0,sizeof vis);
    memset(ans,0,sizeof ans);
    int n,k;
    cin>>n>>k;
    if(n>k||k>n*n-n+1)
    {
        cout<<"No\n";
        return ;
    }
    puts("Yes");
    ans[1][1]=k;
    vis[k]=true;
    for(int i=2;i<=n;i++)
    {
        ans[1][i]=i-1;
        vis[i-1]=true;
    }
    for(int i=1;i<=n;i++)
    {
        vis[k+i-1]=true;
        ans[i][i]=k+i-1;
    }
    int tot=1;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
            if(ans[i][j])
            {
                cout<<ans[i][j]<<" ";
            }
            else
            {
                while(vis[tot])tot++;
                cout<<tot<<" ";
                tot++;
            }
        }
        cout<<endl;
    }
}
signed main()
{
    int T;cin>>T;
    while(T--)run();
}