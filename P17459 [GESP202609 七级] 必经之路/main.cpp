#include<bits/stdc++.h>
using namespace std;
int n,m;
vector<int>v[1005];
int in[1005],out[1005];
int vis[1005];
bool bfs(int del)
{
    memset(vis,0,sizeof(vis));
    queue<int>q;
    for(int i=1;i<=n;i++)
    {
        if(i==del) continue;
        if(!in[i])
        {
            vis[i]=true;
            q.push(i);
        }
    }
    while(!q.empty())
    {
        int x=q.front();
        q.pop();
        for(auto i:v[x])
        {
            if(del==i||vis[i])continue; 
            vis[i]=true;
            q.push(i);
        }
    }
    for(int i=1;i<=n;i++)
    {
        if(vis[i]&&i!=del&&out[i]==0)
        {
            return true;
        }
    }
    return false;
}
signed main()
{
    cin>>n>>m;
    for(int i=1;i<=m;i++)
    {
        int x,y;
        cin>>x>>y;
        v[x].push_back(y);
        in[y]++;
        out[x]++;
    }
    int cnt=0;
    vector<int>ans;
    for(int i=1;i<=n;i++)
    {
        if(!bfs(i))
        {
            cnt++;
            ans.push_back(i);
        }
    }
    cout<<cnt<<endl;
    for(int i:ans)
    {
        cout<<i<<" ";
    }
}