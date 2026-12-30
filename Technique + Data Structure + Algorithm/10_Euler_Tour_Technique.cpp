#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll n;
vector<vector<ll>> v;
vector<ll> in, out, flat_tree;
ll timer = 0;

void dfs(ll node, ll parent)
{
    in[node] = timer;
    flat_tree[timer] = node;
    timer++;

    for (auto &i : v[node])
    {
        if (i != parent)
        {
            dfs(i, node);
        }
    }

    out[node] = timer;
}

void solve()
{
    cin >> n;

    v.resize(n + 1);
    in.resize(n + 1);
    out.resize(n + 1);
    flat_tree.resize(n);

    for (int i = 0; i < n - 1; i++)
    {
        ll a, b;
        cin >> a >> b;
        v[a].push_back(b);
        v[b].push_back(a);
    }

    dfs(1, 0);

    return;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
    return 0;
}