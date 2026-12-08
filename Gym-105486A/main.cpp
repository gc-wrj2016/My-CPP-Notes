#include<bits/stdc++.h>
using namespace std;
inline void run()
{
    string s;
    cin>>s;
    int n=s.size();
    s=' '+s;
    bool flag=true;
    int cnt=0;
    for(int i=1;i<=n;i++)
    {
        if(s[i]=='-')flag=false,cnt++;
    }
    if(flag)
    {
        puts("No");
        return ;
    }
    if(n<5||!(s[1]=='>'&&s[n]=='>'&&s[n-1]=='>'&&s[n-2]=='>'))
    {
        puts("No");
        return ;
    }
    int l=1;
    vector<pair<int,int>>ans;
    for(int i=1;i<=n;i++)
    {
        if(cnt==0)
        {
            for(int j=n;j>=i+2;j--)
            {
                ans.push_back({l,j-l+1});
            }
            break;
        }
        if(s[i]=='>')
        {
            if(n-i+1>=5)
            {
                l=i;
                ans.push_back({l,n-l+1});
            }
        }
        else
        {
            cnt--;
        }
    }
    cout<<"Yes "<<ans.size()<<endl;
    for(auto i:ans)
    {
        cout<<i.first<<" "<<i.second<<endl;
    }
}
signed main()
{
    int T;
    cin>>T;
    while(T--)
    {
        run();
    }
}