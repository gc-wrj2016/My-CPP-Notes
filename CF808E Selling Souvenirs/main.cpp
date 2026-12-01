#include<bits/stdc++.h>
#define int long long
using namespace std;
vector<int>a[4];
int sum[4][100005];
signed main()
{
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        int w,c;
        cin>>w>>c;
        a[w].push_back(c);
    }
    int ans=0;
    for(int i=1;i<=3;i++)
    {
        sort(a[i].rbegin(),a[i].rend());
        for(int j=1;j<=a[i].size();j++)
        {
            sum[i][j]=a[i][j-1]+sum[i][j-1];
        }
    }
    for(int i=0;i<=a[3].size()&&i*3<=m;i++)
    {
        int rem=m-i*3;
        int j=min((int)a[2].size(),rem/2);
        int cnt1=min((int)a[1].size(),rem-2*j);
        int val=sum[1][cnt1]+sum[2][j]+sum[3][i];
        ans=max(ans,val);
        while(j>0&&cnt1+2<=a[1].size())
        {
            int now_val=sum[1][cnt1+2]+sum[2][j-1]+sum[3][i];
            if(now_val>val)
            {
                val=now_val;
                j--;
                cnt1+=2;
                ans=max(ans,val);
            }
            else break;
        }
    }
    cout<<ans;
}