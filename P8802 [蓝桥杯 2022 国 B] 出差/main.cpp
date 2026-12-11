#include<bits/stdc++.h>
using namespace std;
const int N=1005;
int a[N];
int dis[N];
bool vis[N];
struct edge
{
    int v,w;
};
vector<edge>g[N];
struct node
{
    int u,l;
    bool operator<(const node other)const
    {
        return l>other.l;
    }
};
int n,m;
int dij()
{
    memset(dis,0x3f,sizeof dis);
    priority_queue<node>pq;
    pq.push({1,0});
    dis[1]=0;
    while(!pq.empty())
    {
        auto t=pq.top();
        pq.pop();
        if(vis[t.u])continue;
        vis[t.u]=true;
        for(auto [v,w]:g[t.u])
        {
            if(dis[v]>t.l+w)
            {
                dis[v]=t.l+w;
                pq.push({v,dis[v]});
            }
        }
    }
    return dis[n];
}
signed main()
{
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
    }
    for(int i=1;i<=m;i++)
    {
        int u,v,w;
        cin>>u>>v>>w;
        g[u].push_back({v,w+a[v]});
        g[v].push_back({u,w+a[u]});
    }
    cout<<dij()-a[n];
}