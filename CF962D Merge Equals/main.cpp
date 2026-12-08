#include<bits/stdc++.h>
#define int long long
using namespace std;
struct node
{
    int val,id;
    bool operator<(const node other)const
    {
        if(val!=other.val)return val>other.val;
        return id>other.id;
    }
};
bool cmp(node first ,node second)
{
    return first.id<second.id;
}
priority_queue<node>pq;
signed main()
{
    int n;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        int val;
        cin>>val;
        pq.push({val,i});
    }
    vector<node>ans;
    for(int i=1;i<n;i++)
    {
        auto t1=pq.top();
        pq.pop();
        auto t2=pq.top();
        pq.pop();
        if(t1.val!=t2.val)
        {
            ans.push_back(t1);
            pq.push(t2);
            continue;
        }
        t2.val+=t1.val;
        pq.push(t2);
    }
    ans.push_back(pq.top());
    cout<<ans.size()<<endl;
    sort(ans.begin(),ans.end(),cmp);
    for(auto i:ans)
    {
        cout<<i.val<<" ";
    }
    cout<<endl;
}