// Problem Link - https://cses.fi/problemset/task/1687
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int max_bits = 30;

struct binary_lifting
{
    ll n;
    vector<vector<ll>> adj, up;

    binary_lifting(ll n)
    {
        this->n = n;
        adj.resize(n + 1);
        up.assign(n + 1, vector<ll>(max_bits, 0));
    }

    void add(ll a, ll b)
    {
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    void dfs(ll node, ll parent)
    {
        up[node][0] = parent;
        for (int i = 1; i < max_bits; i++)
        {
            up[node][i] = up[up[node][i - 1]][i - 1];
        }
        for (auto &i : adj[node])
        {
            if (i != parent)
                dfs(i, node);
        }
    }
    ll k_th_ancestor(ll u, ll k)
    {
        for (int i = 0; i < max_bits; i++)
        {
            if (k & (1 << i))
            {
                u = up[u][i];
            }
            if (!u)
                return -1;
        }
        return u;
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

    tree.dfs(1,0);

    while (q--)
    {
        ll x, k;
        cin >> x >> k;
        cout << tree.k_th_ancestor(x, k) << '\n';
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}