#include<bits/stdc++.h>
#define int long long
using namespace std;
const int Mod=1e9;
int m(int x,int zs)
{
    int ans=1;
    int res=x;
    // int bf=zs;
    while(zs)
    {
        if(zs&1==1)
        {
            ans*=res;
            ans%=Mod;
        }
        zs/=2;
        res*=res;
        res%=Mod;
    }
    // cout<<"Debug:"<<x<<" "<<bf<<" "<<ans<<endl ;
    return ans;
}
inline void run()
{
    int n;
    cin>>n;
    if(n<3)cout<<n;
    else if(n%3==0)
    {
        long long val=m(3,n/3);
        cout<<val;
    }
    else if(n%3==1)
    {
        long long val=m(3,n/3-1);
        val*=4;
        val%=Mod;
        cout<<val;
    }
    else
    {
        long long val=m(3,n/3);
        val*=2;
        val%=Mod;
        cout<<val;
    }
    puts("");
}
signed main()
{
    int T;cin>>T;
    while(T--)run();
}