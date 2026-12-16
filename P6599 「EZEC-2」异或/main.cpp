#include<bits/stdc++.h>
typedef long long ll;
#define int long long
using namespace std;
const int Mod=1e9+7;
int qm(int d,int z,int mod)
{
    int res=d;
    int ans=1;
    while(z)
    {
        if(z&1)
        {
            ans*=res;
            ans%=Mod;
        }
        res*=res;
        res%=Mod;
        z>>=1;
    }
    return ans;
}
int n,l;
inline void run()
{
    cin>>n>>l;
    if(n==1)
    {
        cout<<0<<endl;
        return ;
    }
    int k=0;
    int tmpn=n;
    while(n)
    {
        k++;
        n>>=1;
    }
    n=tmpn;
    int val1=l/2,val2=l-val1;
    int ans=(qm(2,k,Mod)-1)*val1%Mod*val2%Mod;
    cout<<ans<<endl;
}
signed main()
{
    int T;cin>>T;
    while(T--)run();
}