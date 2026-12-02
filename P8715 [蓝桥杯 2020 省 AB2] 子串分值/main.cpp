#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int ft[N],nt[N];
signed main()
{
    string s;
    cin>>s;
    int tmp[26]={-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1};
    for(int i=0;i<s.size();i++)
    {
        ft[i]=-1;
        nt[i]=s.size();
    }
    for(int i=0;i<s.size();i++)
    {
        if(tmp[s[i]-'a']==-1)
        {
            tmp[s[i]-'a']=i;
        }
        else
        {
            ft[i]=tmp[s[i]-'a'];
            nt[tmp[s[i]-'a']]=i;
            tmp[s[i]-'a']=i;
        }
    }
    int ans=0;
    for(int i=0;i<s.size();i++)
    {
        ans+=(nt[i]-i)*(i-ft[i]);
    }
    cout<<ans<<endl;
}