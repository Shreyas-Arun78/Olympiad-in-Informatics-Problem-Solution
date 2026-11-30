#include<bits/stdc++.h>
using namespace std;
using ll = long long;

void solve()
{
    ll n;cin>>n;
    vector<ll>x(n),e(n);
    for(int i=0;i<n;i++)
    {
        cin>>x[i]>>e[i];
    }
    

    vector<pair<ll,ll>>v(n);
    for(int i= 0;i<n;i++)
    {
        v[i].first = x[i]-e[i];
        v[i].second = x[i]+e[i];
    }

    sort(v.begin(),v.end(),[](const pair<ll,ll>&p , const pair<ll,ll>&q)
    {
        if(p.first!=q.first)return p.first<q.first;
        else return p.second>q.second;
    }
    );

    ll ans = 0;
    ll mx = LLONG_MIN;
    
    for(auto &[l,r]:v)
    {
        if(r>mx)
        {
            mx = r;
            ans++;
        }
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