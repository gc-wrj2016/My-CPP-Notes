#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=105,M=305;
int a[N][M];
int d[M][N*M];
map<int,int>mp;
int sum[N];
signed main()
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
    for(int i=1;i<=m;i++)
    {
        vector<int>v;
        for(int j=1;j<=n;j++)
        {
            int l=sum[j];
            int r=sum[j]+a[j][i];
            v.push_back(l);
            v.push_back(r);
        }
        
        sort(v.begin(),v.end());
        mp.clear();
        int idx=1;
        mp[v[0]]=idx;
        for(int i=1;i<v.size();i++)
        {
            if(v[i]==v[i-1])continue;
            idx++;
            mp[v[i]]=idx;
        }


        for(int j=1;j<=n;j++)
        {
            int L=sum[j];
            int R=sum[j]+a[j][i];
            d[i][mp[L]]++;
            d[i][mp[R]]--;
            sum[j]+=a[j][i];
        }

        int s,mx;
        s=mx=0;
        for(int j=0;j<=idx;j++)
        {
            s+=d[i][j];
            mx=max(mx,s);
        }
        cout<<mx<<" " ;
    }
}