#include<bits/stdc++.h>
using namespace std;
using ll = long long;

const ll inf = 1e9;

void solve()
{
    ll n,m;
    cin>>n>>m;

    vector<ll>a(m),b(m),c(m);

    for(int i=0;i<m;i++)
    {
        cin>>a[i]>>b[i]>>c[i],a[i]--,b[i]--;
    }

    vector<ll>ans(n,1);

    for(int i = 0 ;i<m;i++)
    {
        ans[a[i]] = max(ans[a[i]],c[i]);
        ans[b[i]] = max(ans[b[i]],c[i]);
    }

    for(auto &i:ans)
    {
        cout<<i<<' ';
    }
    cout<<'\n';
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}