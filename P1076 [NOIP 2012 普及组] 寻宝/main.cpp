#include<bits/stdc++.h>
using namespace std;
const int N=1e4+5,M=105;
int a[N][M];
int vis[N][M];
int sum[N];
signed main()
{
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n*m;i++)
    {
        int x=i/m+(i%m!=0),y=(i%m-1+m)%m;
        cin>>vis[x][y]>>a[x][y];
        sum[x]+=vis[x][y];
    }
    int now;
    cin>>now;
    int ans=0;
    // for(int i=1;i<=n;i++)
    // {
    //     for(int j=0;j<m;j++)
    //     {
    //         cout<<vis[i][j]<<" ";
    //     }
    //     cout<<endl;
    // }
    for(int i=1;i<=n;i++)
    {
        int cnt=0;
        int tmp=a[i][now]%sum[i];
        if(!tmp)tmp=sum[i];
        ans+=a[i][now];
        ans%=20123;
        if(i==n)break;
        while(cnt<tmp)
        {
            cnt+=vis[i][now];
            now=(now+1)%m;
        }
        now=(now+m-1)%m;
    }
    cout<<ans;
}