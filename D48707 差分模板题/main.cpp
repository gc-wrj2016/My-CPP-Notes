#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1005;
int d[N];
signed main()
{
    int n;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        int s,t,b;
        cin>>s>>t>>b;
        d[s]+=b;
        d[t+1]-=b;
    }
    int s,mx;
    s=mx=0;
    for(int i=1;i<N;i++)
    {
        s+=d[i];
        mx=max(mx,s);
    }
    cout<<mx;
}