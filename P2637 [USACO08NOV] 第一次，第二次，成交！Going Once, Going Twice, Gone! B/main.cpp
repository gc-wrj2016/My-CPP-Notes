#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1005;
int p[N];
bool cmp(int a,int b){return a>b;}
signed main()
{
	int n,m;
	cin>>n>>m;
    if(n==0&&m==0){cout<<0;return 0;}
	for(int i=1;i<=m;i++)
	    cin>>p[i];
	sort(p+1,p+m+1,cmp);
	int mx=0,asp=1e18;
	for(int i=1;i<=n;i++)
		if(p[i]*i>=mx&&asp>=p[i])
			mx=p[i]*i,asp=p[i];
	cout<<asp<<" "<<mx;
}