#include<bits/stdc++.h>
using namespace std;
using ll = long long;

vector<ll>a,b;
ll n,m;

bool check(ll x)
{
    ll freeSlot = 0;
    ll needed = 0;

    for(int i =0;i<n;i++)
    {
        ll attend = (x+a[i]-1)/a[i];
        attend = min(attend,m);
        freeSlot += (m-attend);
        ll need = 0 ;
        if(x>(m*a[i]))
        {
            need = ( x - m * a[i] + b[i] - 1 )/ b[i] ;
        }
        needed+=need;

        if(needed>freeSlot+n*m)
        {
            return false;
        }

    }
    return needed<=freeSlot;
}

void solve()
{
    cin>>n>>m;

    a.resize(n);
    b.resize(n);

    for(auto & i:a)cin>>i;
    for(auto &i:b)cin>>i;

    for(int i=0;i<n;i++)
    {
        a[i] = max(a[i],b[i]);
    }

    ll l = 0,r = 1e18;
    ll ans =0;
    while(l<=r)
    {
        ll mid = l + (r-l)/2;
        if(check(mid))
        {
            ans = mid;
            l = mid+1;
        }
        else
        {
            r = mid-1;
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