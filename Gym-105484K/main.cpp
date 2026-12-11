#include<bits/stdc++.h>
using namespace std;
int a[200005],b[200005];
inline void run()
{
    int n,m,k,w;
    cin>>n>>m>>k>>w;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
    }
    for(int i=1;i<=m;i++)
    {
        cin>>b[i];
    }
    sort(a+1,a+n+1);
    sort(b+1,b+m+1);
    b[0]=0,b[m+1]=w+1;
    vector<int>ans;
    int i=1,j=1;
    while(i<=n)
    {
        while(b[j]<a[i])j++;
        vector<int>q;
        while(i<=n&&a[i]<b[j])
        {
            if(q.empty()||a[i]>q.back()+k-1)q.push_back(a[i]);
            i++;
        }
        if(q.empty())continue;
        int c=q.size();
        int ll=b[j];
        for(int id=c-1;id>=0;id--)
        {
            int l=q[id];
            int r=q[id]+k-1;
            if(r>=ll)
            {
                r=ll-1;
                l=r-k+1;
            }
            ans.push_back(l);
            ll=l;
        }
        if(ll<=b[j-1])
        {
            puts("-1");
            return ;
        }
    }
    cout<<ans.size()<<endl;
    for(auto i:ans)
    {
        cout<<i<<" ";
    }
    cout<<endl;
}
signed main()
{
    int T;
    cin>>T;
    while(T--)run();
}