#include <bits/stdc++.h>
using namespace std;
using ll = long long;

bool check(ll x, vector<ll> &a, vector<ll> &b, ll n)
{
    ll start = 0;
    while (start < n)
    {
        ll cur = x;
        ll i = start;
        while (i < n + start && cur >= a[i % n])
        {
            cur += b[i % n];
            i++;
        }
        if (i - start == n)
        {
            return true;
        }
        start = i + 1;
    }
    return false;
}

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a(n), b(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    for (int i = 0; i < n; i++)
    {
        cin >> b[i];
    }
    ll l = 0, r = 1e9;
    ll ans = 1e9;
    while (l <= r)
    {
        ll mid = l + (r - l) / 2;
        if (check(mid, a, b, n))
        {
            ans = mid;
            r = mid - 1;
        }
        else
        {
            l = mid + 1;
        }
    }
    cout << ans << '\n';
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}