#include<bits/stdc++.h>
using namespace std;
const int N=105;
int fn[N],fnd[N],nt[N];
struct node
{
    int val,sub,id;
    bool operator<(const node &other)const
    {
        if(other.val==val)
        {
            return id>other.id;
        }
        return val<other.val;
    }
};
signed main()
{
    int n,T;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>fn[i];
    }
    for(int i=1;i<=n;i++)
    {
        cin>>fnd[i];
    }
    for(int i=1;i<n;i++)
    {
        cin>>nt[i];
    }
    cin>>T;
    
    int ans=0;
    int sum=0;
    for(int e=1;e<=n;e++)
    {   
        int t=T-sum;
        int tmp_ans=0;
        priority_queue<node>pq;
        for(int i=1;i<=e;i++)
        {
            pq.push({fn[i],fnd[i],i});
        }
        while(t>0&&!pq.empty())
        {
            auto f=pq.top();
            pq.pop();
            tmp_ans+=f.val;
            t--;
            f.val-=f.sub;
            if(f.val<=0)continue;
            pq.push(f);
        }
        ans=max(ans,tmp_ans);
        sum+=nt[e];
    }
    cout<<ans;   
}