#include<bits/stdc++.h>
using namespace std;
const int N=1e4+5;
int w[N],n,m;
bool check(int k)
{
    priority_queue<int,vector<int>,greater<int> >pq;
    for(int i=1;i<=k;i++)
    {
        pq.push(w[i]);
    }
    for(int i=k+1;i<=n;i++)
    {
        int tmp=pq.top();
        pq.pop();
        pq.push(tmp+w[i]);
    }
    while(pq.size()>1)
    {
        pq.pop();
    }
    return pq.top()<=m;
}
signed main()
{
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>w[i];
    }
    int l=1,r=n+1;
    while(l+1<r)
    {
        int mid=(l+r)>>1;
        if(check(mid))
        {
            r=mid;
        }
        else l=mid;
    }
    cout<<r;
}