#include<bits/stdc++.h>
using namespace std;
struct node
{
    string name;
    int val;
    bool operator<(const node other)const
    {
        return val<other.val;
    }
};
signed main()
{
    int n;
    priority_queue<node>pq;
    cin>>n;
    while(n--)
    {
        string op;
        cin>>op;
        if(op=="push")
        {
            string x;
            int y;
            cin>>x>>y;
            pq.push({x,y});
        }
        else
        {
            if(pq.empty())
            {
                puts("none");
                continue;
            }
            cout<<pq.top().name<<" "<<pq.top().val<<endl;
            pq.pop();
        }
    }
}