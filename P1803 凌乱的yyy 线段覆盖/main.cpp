#include<bits/stdc++.h>
using namespace std;
struct contest
{
    int s,e;
}a[1000005];
bool cmp(contest a,contest b)
{
    if(a.e!=b.e)return a.e<b.e;
    return a.s>b.s;
}
signed main()
{
    int n;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].s>>a[i].e;
    }
    sort(a+1,a+n+1,cmp);
    int ans=0;
    int end=0;
    for(int i=1;i<=n;i++)
    {
        if(a[i].s>=end)ans++,end=a[i].e;
    }
    cout<<ans;
}