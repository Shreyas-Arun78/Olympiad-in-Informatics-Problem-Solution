// Two approach to solve this problem

// 1st Approach - Solving it Intutively

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll n;

ll hell(ll start, vector<vector<ll>> &v)
{
    vector<bool> visited(n, false);
    vector<ll> dist(n);
    dist[start] = 0;
    visited[start] = 0;
    queue<ll> q;
    q.push(start);
    while (!q.empty())
    {
        ll node = q.front();
        visited[node] = true;
        q.pop();
        for (auto &i : v[node])
        {
            if (!visited[i])
            {
                visited[i] = true;
                dist[i] = dist[node] + 1;
                q.push(i);
            }
        }
    }
    ll maxi = 0;
    for (int i = 0; i < n; i++)
    {
        maxi = max(maxi, dist[i]);
    }
    return maxi;
}

void solve()
{
    cin >> n;
    vector<vector<ll>> v(n);
    for (int i = 0; i < n - 1; i++)
    {
        ll a, b;
        cin >> a >> b, --a, --b;
        v[a].push_back(b);
        v[b].push_back(a);
    }

    vector<bool> visited(n, false);
    vector<ll> dist(n);
    dist[0] = 0;
    queue<ll> q;
    q.push(0);
    while (!q.empty())
    {
        ll node = q.front();
        visited[node] = true;
        q.pop();
        for (auto &i : v[node])
        {
            if (!visited[i])
            {
                visited[i] = true;
                dist[i] = dist[node] + 1;
                q.push(i);
            }
        }
    }
    ll k = 0;
    ll maxi = 0;
    for (ll i = 0; i < n; i++)
    {
        if (maxi < dist[i])
        {
            maxi = dist[i];
            k = i;
        }
    }
    ll ans = hell(k, v);
    cout << ans << '\n';
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}



// second approach

