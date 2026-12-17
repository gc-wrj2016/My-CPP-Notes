#include<bits/stdc++.h>
using namespace std;
vector<string>v={"lose","los","loe","lse","ose","lo","ls","le","os","oe","se","l","o","s","e"};
signed main()
{
    int k;
    string s;
    cin>>k>>s;
    int a=0;
    for(auto r:v)
    {
        int f=s.find(r),l=r.size();
        while(f!=-1&k>=4-l)
        {
            k-=(4-l);
            a++;
            int b=f+l;
            while(f<b)
            {
                s[f]='#';
                f++;
            }
            f=s.find(r,f);
        }
    }
    a+=k/4;
    cout<<a;
}