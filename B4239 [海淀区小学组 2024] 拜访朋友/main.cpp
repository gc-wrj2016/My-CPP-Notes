#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int a[N],n;
bool vis[N];
inline void run()
{
	int x0;
	cin>>n>>x0;
	if(n==1)cout<<0;
	if(n==1)return ;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	sort(a+1,a+n+1);
	int val1=abs(x0-a[1])+abs(a[n-1]-a[1]),val3=abs(a[n-1]-x0)+abs(a[n-1]-a[1]);
	int val2=abs(a[n]-x0)+abs(a[n]-a[2]),val4=abs(x0-a[2])+abs(a[n]-a[2]);
	cout<<min({val1,val2,val3,val4})<<endl;
}
signed main()
{
	int T=1;
	while(T--)
	{
		run();
	}
} 