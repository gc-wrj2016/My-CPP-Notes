#include<bits/stdc++.h>
using namespace std;
int ans[55][55];
signed main()
{
    int n;
    cin>>n;
    puts("Yes");
    ans[1][1]=1;
    ans[1][n]=2;
    ans[n][1]=3;
    ans[n][n]=4;
    for(int i=2;i<=n-1;i++)
    {
        ans[1][i]=4+i-1;
        ans[n][i]=4+i-1;
    }
    for(int i=2;i<n;i++)
    {
        for(int j=1;j<=n;j++)
        {
            ans[i][j]=1+n+i;
        }
    }
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)cout<<ans[i][j]<<' ';
        puts("");
    }
}