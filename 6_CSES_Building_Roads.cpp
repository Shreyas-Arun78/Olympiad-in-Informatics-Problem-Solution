#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void dfs(ll node, vector<bool>&visited, vector<vector<ll>>&v)
{
    visited[node] = true;
    for(auto &i:v[node])
    {
        if(!visited[i])
        {
            dfs(i,visited,v);
        }
    }
}

void solve()
{
   ll n, m;
   cin>>n>>m;

   vector<vector<ll>>v(n,vector<ll>(m));

   while(m--)
   {
        ll a, b;
        cin>>a>>b,--a,--b;
        v[a].push_back(b);
        v[b].push_back(a);
   }

   vector<bool>visited(n,false);

   vector<ll>ans;

   for(int i = 0 ;i<n;i++)
   {
        if(!visited[i])
        {
            ans.push_back(i+1);
            dfs(i,visited,v);
        }
   }

   cout<<ans.size()/2 + (ans.size()&1);
   cout<<'\n';
   for(int i = 0;i<ans.size()-1LL;i++)
   {
        cout<<ans[i]<<' '<<ans[i+1]<<'\n';
   }


}

int main()
{
   ios::sync_with_stdio(false);
   cin.tie(nullptr);
   solve();
   return 0;
}