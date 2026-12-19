#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int a[N];
int d2[N],d1[N],d0[N];
int s2[N],s1[N],s0[N];
signed main()
{
    int n,m,q;
    cin>>n>>m>>q;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
    }
    for(int i=1;i<=m;i++)
    {
        int l,r,x,y,z;
        cin>>l>>r>>x>>y>>z;
        d2[l]+=x,d2[r+1]-=x;
        d1[l]+=y,d1[r+1]-=y;
        d0[l]+=z,d0[r+1]-=z;
    }
    for(int i=1;i<=n;i++)
    {
        s2[i]=s2[i-1]+d2[i];
        s1[i]=s1[i-1]+d1[i];
        s0[i]=s0[i-1]+d0[i];
    }
    while(q--)
    {
        int i;
        cin>>i;
        cout<<s2[i]*i*i+s1[i]*i+s0[i]+a[i]<<endl;
    }
}