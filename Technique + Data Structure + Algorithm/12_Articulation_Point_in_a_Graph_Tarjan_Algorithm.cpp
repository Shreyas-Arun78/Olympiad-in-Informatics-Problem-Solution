// Problem Link - https://cses.fi/problemset/task/2077

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void dfs(ll node, ll parent, ll &timer, vector<bool> &visited, vector<bool> &art, vector<vector<ll>> &v, vector<ll> &disc, vector<ll> &low)
{
    visited[node] = true;
    low[node] = disc[node] = timer;
    int child = 0;
    for (auto &i : v[node])
    {
        if (i == parent)
            continue;
        else if (visited[i])
        {
            low[node] = min(low[node], disc[i]);
        }
        else
        {
            timer++;
            child++;
            dfs(i, node, timer, visited, art, v, disc, low);
            low[node] = min(low[node], low[i]);
            if (disc[node] <= low[i] && parent != -1)
            {
                art[node] = true;
            }
        }
    }
    if (child > 1 && parent == -1)
    {
        art[node] = true;
    }
}

void solve()
{
    ll n, m;
    cin >> n >> m;
    vector<vector<ll>> v(n);
    while (m--)
    {
        ll a, b;
        cin >> a >> b, --a, --b;
        v[a].push_back(b);
        v[b].push_back(a);
    }
    vector<bool> visited(n, false), art(n, false);
    vector<ll> disc(n), low(n);
    ll timer = 0;
    dfs(0, -1, timer, visited, art, v, disc, low);
    vector<ll> ans;
    for (int i = 0; i < n; i++)
    {
        if (art[i])
        {
            ans.push_back(i + 1);
        }
    }
    cout << ans.size() << '\n';
    for (auto &i : ans)
    {
        cout << i << ' ';
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}