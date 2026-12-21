#include<bits/stdc++.h>
using namespace std;
inline void run(int T)
{
    array<int,5005>d{};
    int n;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        int l,r;
        cin>>l>>r;
        d[l]++;
        d[r+1]--;
    }
    for(int i=1;i<d.size();i++)
    {
        d[i]+=d[i-1];
    }
    int p;
    cin>>p;
    printf("Case #%d: ",T);
    while(p--)
    {
        int id;
        cin>>id;
        cout<<d[id]<<" ";
    }
    puts("");
}
signed main()
{
    int T;
    cin>>T;
    int idx=1;
    while(T--)run(idx++);
}