#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve()
{
    ll n;
    cin >> n;
    ll k;
    cin >> k;

    ll sum = k * (k + 1) / 2;

    set<ll>s;

    for(int i = 0;i<n;i++)
    {
        ll x;
        cin>>x;
        s.insert(x);
    }

    for(auto  &i:s)
    {
        if(i<=k)
        {
            sum-=i;
        }
    }
    cout<<sum<<'\n';
    
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}