#include<bits/stdc++.h>
using namespace std;
using ll = long long;

void solve()
{
    ll n,m, d, k;
    cin>>n>>m>>d>>k;

    vector<pair<ll,ll>>mush;
    vector<vector<ll>>water(n+1, vector<ll>(m+1,0));

    for(int i=1;i<=n;i++)
    {
        for(int j= 1;j<=m;j++)
        {
            char ch;
            cin>>ch;
            if(ch=='S')
            {
                water[i][j] = 1;
            }
            else if(ch=='M')
            {
                mush.push_back({i,j});
            }
        }
    }


    for(int i =1;i<=n;i++)
    {
        for(int j = 1;j<=m;j++)
        {
            water[i][j]+=water[i-1][j]+water[i][j-1]-water[i-1][j-1];
        }
    }


    ll ans = 0;

    for(auto &[i,j]:mush)
    {
        ll x1 = max(1LL,i-d);
        ll y1 = max(1LL,j-d);
        ll x2 = min(n,i+d);
        ll y2 = min(m, j+d);
        ll ttl = water[x2][y2] + water[x1-1][y1-1] - water[x2][y1-1]- water[x1-1][y2];
        if(ttl>=k)
        {
            ans++;
        }
    }

    cout<<ans<<'\n';

    return;

}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}