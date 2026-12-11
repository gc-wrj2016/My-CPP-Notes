#include<bits/stdc++.h>
using namespace std;
const int N=1e3+5;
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
int dis[N];
bool vis[N];
void dij()
{
    memset(dis,0x3f,sizeof dis);
    priority_queue<node>pq;
    pq.push({'Z',0});
    while(!pq.empty())
    {
        auto t=pq.top();
        pq.pop();
        if(vis[t.u])
        {
            continue;
        }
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
}
signed main()
{
    int p;
    cin>>p;
    for(int i=1;i<=p;i++)
    {
        char a,b;
        int w;
        cin>>a>>b>>w;
        g[a].push_back({b,w});
        g[b].push_back({a,w});
    }
    dij();
    int mn=1e9;
    char id=0;
    for(char i='A';i<='Y';i++)
    {
        if(mn>dis[i])
        {
            mn=dis[i];
            id=i;
        }
    }
    cout<<id<<" "<<mn;
}