#include<bits/stdc++.h>
using namespace std;
struct node
{
    int val,sub;
    bool operator<(const node other)const
    {
        return val<other.val;
    }
};
priority_queue<node>pq;
signed main()
{
    int n,m,t,k;
    cin>>n>>m>>t>>k;
    for(int i=1;i<=n;i++)
    {
        int s,c;
        cin>>s>>c;
        pq.push({s,c});
    }
    m-=(n-1)*t;
    m--;
    int ans=0;
    while(!pq.empty()&&m>=k)
    {
        auto f=pq.top();
        pq.pop();
        ans+=f.val;
        m-=k;
        f.val-=f.sub;
        if(f.val>0)
        {
            pq.push({f.val,f.sub});
        }
    }
    cout<<ans;
}