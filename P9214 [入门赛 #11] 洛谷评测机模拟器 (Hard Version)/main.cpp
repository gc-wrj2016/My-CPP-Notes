#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int t[N];
struct node
{
    int time,id;
    bool operator<(const node &other)const
    {
        if(time==other.time)
        {
            return id>other.id;
        }
        return time>other.time;
    }
};
signed main()
{
    vector<int>ans[N];
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=m;i++)
    {
        cin>>t[i];
    }
    priority_queue<node>pq;
    for(int i=1;i<=n;i++)
    {
        pq.push({0,i});
    }
    for(int i=1;i<=m;i++)
    {
        auto f=pq.top();
        pq.pop();
        ans[f.id].push_back(i);
        f.time+=t[i];
        pq.push(f);
    }
    for(int id=1;id<=n;id++)
    {
        if(ans[id].empty())cout<<0<<" ";
        for(auto i:ans[id])
        {
            cout<<i<<" ";
        }
        cout<<endl;
    }
    
}