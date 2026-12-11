#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
struct edge
{
    int v,w;
};
vector<edge>g[N];
int dis[N];
bool vis[N];
struct node
{
    int u,l;
    bool operator<(const node other)const
    {
        return l>other.l;
    }
};
void dij(int s)
{
    memset(dis,0x3f,sizeof dis);
    priority_queue<node>pq;
    pq.push({s,0});
    dis[s]=0;
    while(!pq.empty())
    {
        auto t=pq.top();
        pq.pop();
        if(vis[t.u])continue;
        vis[t.u]=true;
        for(auto [v,l]:g[t.u])
        {
            if(dis[v]>t.l+l)
            {
                dis[v]=t.l+l;
                pq.push({v,dis[v]});
            }
        }
    }
}
signed main()
{
    int n,m,s;
    cin>>n>>m>>s;
    for(int i=1;i<=m;i++)
    {
        int u,v,w;
        cin>>u>>v>>w;
        g[u].push_back({v,w});
    }
    dij(s);
    for(int i=1;i<=n;i++)cout<<dis[i]<<" ";
}