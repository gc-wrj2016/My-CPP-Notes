#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+5;
int l[N],r[N];
int d[2*N];
map<int,int>mp;
signed main()
{
    int n;
    cin>>n;
    vector<int>v;
    for(int i=1;i<=n;i++)
    {
        int ll,rr;
        cin>>ll>>rr;
        l[i]=ll,r[i]=rr;
        v.push_back(ll),v.push_back(rr);
    }   
    sort(v.begin(),v.end());
    int idx=1;
    mp[v[0]]=idx;
    for(int i=1;i<v.size();i++)
    {
        if(v[i]!=v[i-1])
        {
            idx++;
            mp[v[i]]=idx;
        }
    }
    for(int i=1;i<=n;i++)
    {
        d[mp[l[i]]]++,d[mp[r[i]]+1]--;
    }
    int sum=0;
    int ans=0;
    for(int i=1;i<=idx;i++)
    {
        sum+=d[i];
        ans=max(ans,sum);
    }
    cout<<ans;
}