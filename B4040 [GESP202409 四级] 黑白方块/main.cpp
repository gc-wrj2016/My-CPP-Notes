#include<bits/stdc++.h>
using namespace std;
const int N=105,M=105;
char a[N][M];
inline void run()
{
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=m;j++)
        {
            cin>>a[i][j];
        }
    }
    if(n<4||m<4)
    {
        cout<<"No\n";
        return ;
    }
    // for(int i=1;i<=n;i++)
    // {
    //     for(int j=1;j<=m;j++)
    //     {
    //         cout<<a[i][j];
    //     }
    //     cout<<endl;
    // }
    // cout<<"---------------------------------------\n";
    for(int i=1;i<=n-3;i++)
    {
        for(int j=1;j<=m-3;j++)     
        {
            if(a[i][j]=='0'&&a[i][j+1]=='0'&&a[i][j+2]=='0'&&a[i][j+3]=='0')
            {
                if(a[i+1][j]=='0'&&a[i+1][j+1]=='1'&&a[i+1][j+2]=='1'&&a[i+1][j+3]=='0')
                {
                    if(a[i+2][j]=='0'&&a[i+2][j+1]=='1'&&a[i+2][j+2]=='1'&&a[i+2][j+3]=='0')
                    {
                        if(a[i+3][j]=='0'&&a[i+3][j+1]=='0'&&a[i+3][j+2]=='0'&&a[i+3][j+3]=='0')
                        {
                            // cout<<i<<" "<<j<<":";
                            cout<<"Yes\n";
                            return ;
                        }
                    }
                }
            }
        }
    }
    cout<<"No\n";
    
}
signed main()
{
    int T;cin>>T;
    while(T--)run();
}