#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+5;
int v[N];
struct tesk
{
    int end_time;
    int pc_id;
    int cost;
    bool operator < (const tesk& other)const
    {
        return end_time>other.end_time;
    }
};
signed main()
{
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>v[i];
    }
    priority_queue<tesk>pq;
    for(int i=1;i<=m;i++)
    {
        int a,b,c,d;
        cin>>a>>b>>c>>d;
        while(!pq.empty()&&pq.top().end_time<=a)
        {
            v[pq.top().pc_id]+=pq.top().cost;
            pq.pop();
        }
        if(v[b]>=d)
        {
            v[b]-=d;
            cout<<v[b]<<endl;
            pq.push({a+c,b,d});
        }
        else cout<<-1<<endl;
    }
}