#include<bits/stdc++.h>
using namespace std;
using ll = long long;

void solve()
{
    ll n;
    cin>>n;
    vector<ll>a(n),b(n);
    for(int i =0;i<n;i++)
    {
        cin>>a[i]>>b[i];
    }
    sort(a.begin(),a.end());
    sort(b.begin(),b.end());
    
    ll x = a[n/2];
    ll y = b[n/2];
    
    cout<<x<<' '<<y<<'\n';
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}