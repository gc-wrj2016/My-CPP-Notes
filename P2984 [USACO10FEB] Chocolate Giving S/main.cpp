#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5;
int n,m,b;
struct edge
{
    int v,w;
};
struct node
{
    int u,l;
    bool operator<(const node other)const
    {
        return l>other.l;
    }
};
vector<edge>g[N];
int dis[N];
bool vis[N];
void dij()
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
    return ;
}
signed main()
{
    cin>>n>>m>>b;
    for(int i=1;i<=m;i++)
    {
        int u,v,w;
        cin>>u>>v>>w;
        g[u].push_back({v,w});
        g[v].push_back({u,w});
    }
    dij();
    while(b--)
    {
        int s,e;
        cin>>s>>e;
        cout<<dis[s]+dis[e]<<endl;
    }
}