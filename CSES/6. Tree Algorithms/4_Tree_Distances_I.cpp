#include <bits/stdc++.h>
using namespace std;
using ll = long long;

vector<vector<ll>> v;
ll n;

void bfs(ll start, vector<ll> &dist, ll &far)
{
    queue<ll> q;
    q.push(start);
    dist[start] = 0;
    vector<bool> visited(n, false);

    while (!q.empty())
    {
        ll node = q.front();
        q.pop();
        visited[node] = true;
        for (auto &i : v[node])
        {
            if (!visited[i])
            {
                visited[i] = true;
                q.push(i);
                dist[i] = dist[node] + 1;
            }
        }
    }
    ll maxi = 0;
    for (int i = 0; i < n; i++)
    {
        if (maxi < dist[i])
        {
            maxi = dist[i];
            far = i;
        }
    }
}

void solve()
{
    cin >> n;
    v.resize(n);
    for (int i = 0; i < n - 1; i++)
    {
        ll a, b;
        cin >> a >> b, --a, --b;
        v[a].push_back(b);
        v[b].push_back(a);
    }

    vector<ll> dist(n);
    ll far1 = 0;
    bfs(0, dist, far1); 

    dist.assign(n, 0);
    ll far2 = 0;
    bfs(far1, dist, far2);

    vector<ll> dist2(n);
    ll x;
    bfs(far2, dist2, x);

    for (int i = 0; i < n; i++)
    {
        cout << max(dist[i], dist2[i]) << ' ';
    }
    return;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}