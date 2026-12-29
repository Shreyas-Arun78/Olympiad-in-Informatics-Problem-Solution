#include<bits/stdc++.h>
using namespace std;
using ll = long long;

const int maxn = 2e5 + 1;

ll dp[maxn][2];
vector<int>v[maxn];

void dfs(int node, int parent)
{
    dp[node][1] = dp[node][0] = 0;

    int sum = 0;

    for (auto &u : v[node])
    {
        if (u == parent)
            continue;
        dfs(u, node);
        sum += max(dp[u][0], dp[u][1]);
    }

    dp[node][0] = sum;

    for (auto &u : v[node])
    {
        if(u==parent)continue;
        dp[node][1] = max(dp[node][1], 1 + dp[u][0] + (sum - max(dp[u][0], dp[u][1])));
    }
}

void solve()
{
    int n;
    cin >> n;

    for (int i = 0; i < n - 1; i++)
    {
        int a, b;
        cin >> a >> b;
        v[a].push_back(b);
        v[b].push_back(a);
    }

    dfs(1,0);

    cout<<max(dp[1][1],dp[1][0])<<'\n';
    return;

}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}