#include<bits/stdc++.h>
using namespace std;
using ll = long long;

void solve()
{
    ll n,m;
    cin>>n>>m;
    
    vector<pair<ll,ll>>v(n);

    for(auto &i:v)
    {
        cin>>i.second>>i.first;
    }
    
    vector<ll>c(m);
    
    for(auto &i:c)cin>>i;

    sort(c.begin(),c.end());
    sort(v.begin(),v.end());

    ll ans =0;

    ll p1 = n-1, p2 = m-1;
    while(p1>=0 && p2>=0)
    {
        if(v[p1].second<=c[p2])
        {
            p2--;
            ans++;
        }
        p1--;
    }
    cout<<ans<<'\n';
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}