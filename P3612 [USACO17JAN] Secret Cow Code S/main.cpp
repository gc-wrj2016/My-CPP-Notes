#include<bits/stdc++.h>
#define int long long
using namespace std;
string s;
char dfs(int len,int id)
{
    if(id<s.size())return s[id];
    if(id<len/2)return dfs(len/2,id);
    return dfs(len/2,(id-1+len/2)%(len/2));
}
signed main()
{
    cin>>s;
    int n;
    cin>>n;
    int len=s.size();
    while(len<n)len*=2;
    cout<<dfs(len,n-1);
}