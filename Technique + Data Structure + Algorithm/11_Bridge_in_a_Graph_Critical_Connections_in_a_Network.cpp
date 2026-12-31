// Problem Link - https://cses.fi/problemset/task/2076

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

vector<ll> low, disc;
vector<vector<ll>> adj, bridge;
vector<bool> visited;
ll n, m;

void dfs(ll node, ll parent , ll &count)
{
    visited[node] = true;
    low[node] = disc[node] = count;

    for (auto &nxt : adj[node])
    {
        if (nxt == parent)
            continue;
        else if (visited[nxt])
        {
            low[node] = min(low[node], low[nxt]);
        }
        else
        {
            count++;
            dfs(nxt, node, count);
            low[node] = min(low[node], low[nxt]);
            if (disc[node] < low[nxt])
            {
                vector<ll> temp;
                temp.push_back(node);
                temp.push_back(nxt);
                bridge.push_back(temp);
            }
        }
    }
}

void solve()
{
    cin >> n >> m;

    low.resize(n + 1);
    disc.resize(n + 1);
    adj.resize(n + 1);
    visited.assign(n + 1, false);

    while (m--)
    {
        ll a, b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    ll count =0;
    dfs(1,0, count);

    cout << bridge.size() << '\n';

    for (auto &i : bridge)
    {
        for (auto &j : i)
        {
            cout << j << ' ';
        }
        cout << '\n';
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}