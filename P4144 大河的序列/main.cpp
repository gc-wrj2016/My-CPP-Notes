#include<bits/stdc++.h>
#define int long long
using namespace std;
int qm(int d,int z,int mod)
{
    int res=d;
    int ans=1;
    while(z)
    {
        res%=mod;
        if(z&1)
        {
            ans*=res;
            ans%=mod;
        }
        z>>=1;
        res*=res;
    }
    return ans;
}
signed main()
{
    int n,b,p;
    cin>>n>>b>>p;
    int ans=0;
    for(int i=1;i<=n;i++)
    {
        int x;
        cin>>x;
        ans=max(ans,x);
    }
    ans*=2;
    cout<<qm(ans+233,b,p)%p;
}