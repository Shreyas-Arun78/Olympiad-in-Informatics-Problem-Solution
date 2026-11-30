#include<bits/stdc++.h>
using namespace std;
using ll = long long;

void solve()
{
   ll n;cin>>n;
   set<ll>s;
   while(n--)
   {
    ll x;cin>>x;
    s.insert(x);
    cin>>x;
   }
   cout<<s.size()<<'\n';
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}