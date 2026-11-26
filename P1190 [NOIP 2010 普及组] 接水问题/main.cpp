#include<bits/stdc++.h>
using namespace std;
const int N=1e5;
int w[N];
signed main()
{
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>w[i];
    }
    priority_queue<int,vector<int>,greater<int> >pq;
    for(int i=1;i<=m;i++)
    {
        pq.push(w[i]);
    }
    for(int i=m+1;i<=n;i++)
    {
        int tmp=pq.top();
        pq.pop();
        pq.push(tmp+w[i]);
    }
    while(pq.size()>1)
    {
        pq.pop();
    }
    cout<<pq.top();
}