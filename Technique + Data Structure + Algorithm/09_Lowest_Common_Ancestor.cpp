// Problem link - https://cses.fi/problemset/task/1688

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int bit_max = 30;

struct binary_lifting
{
    ll n;
    vector<vector<ll>> adj, up;
    vector<ll> depth;

    binary_lifting(ll n)
    {
        this->n = n;
        adj.resize(n + 1);
        up.assign(n + 1, vector<ll>(bit_max, 0));
        depth.resize(n + 1);
    }

    void add(ll a, ll b)
    {
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    void dfs(ll node, ll parent, ll d)
    {
        up[node][0] = parent;
        depth[node] = d;
        for (int i = 1; i < bit_max; i++)
        {
            up[node][i] = up[up[node][i - 1]][i - 1];
        }
        for (auto &i : adj[node])
        {
            if (i != parent)
            {
                dfs(i, node, d + 1);
            }
        }
    }

    ll k_th_ancestor(ll u, ll k)
    {
        for (int i = 0; i < bit_max; i++)
        {
            if (k & (1 << i))
            {
                u = up[u][i];
            }
            if (!u)
            {
                return 0;
            }
        }
        return u;
    }
    ll lca(ll u, ll v)
    {
        if (depth[u] < depth[v])
        {
            swap(u,v);
        }
        u = k_th_ancestor(u, llabs(depth[u] - depth[v]));
        if (u == v)
        {
            return u;
        }

        for (int i = bit_max - 1; i >= 0; i--)
        {
            if (up[u][i] != up[v][i])
            {
                u = up[u][i];
                v = up[v][i];
            }
        }
        return up[u][0];
    }
};

void solve()
{
    ll n, q;
    cin >> n >> q;

    binary_lifting tree(n);

    for (int i = 2; i <= n; i++)
    {
        ll a;
        cin >> a;
        tree.add(i, a);
    }

    tree.dfs(1, 0, 0);

    while (q--)
    {
        ll u, v;
        cin >> u >> v;
        cout << tree.lca(u, v) << '\n';
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}