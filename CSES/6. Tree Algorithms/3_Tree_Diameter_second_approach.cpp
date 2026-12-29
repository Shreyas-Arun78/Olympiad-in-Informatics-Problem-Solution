// Two approach to solve this problem

// 2nd Approach - Solving using DP based approach

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const ll maxn = 2e5 + 1;

ll diameter = 0;
ll n;
vector<vector<ll>> v;
vector<ll> dp;

void dfs(ll node, ll parent)
{
    ll max1 = 0, max2 = 0;
    for (auto &i : v[node])
    {
        if (i == parent)
            continue;

        dfs(i, node);
        
        ll depth = dp[i] + 1;
        if (depth > max1)
        {
            max2 = max1;
            max1 = depth;
        }
        else if (depth > max2)
        {
            max2 = depth;
        }
        diameter = max(diameter, max1 + max2);
        dp[node] = max1;
    }
}

void solve()
{
    ll n;
    cin >> n;
    v.resize(n + 1);
    dp.resize(n + 1);
    for (int i = 0; i < n - 1; i++)
    {
        ll a, b;
        cin >> a >> b;
        v[a].push_back(b);
        v[b].push_back(a);
    }
    dfs(1, 0);
    cout << diameter << '\n';
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}