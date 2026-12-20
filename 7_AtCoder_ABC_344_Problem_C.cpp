#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a(n);
    for (auto &i : a)
    {
        cin >> i;
    }
    ll m;
    cin >> m;
    vector<ll> b(m);
    for (auto &i : b)
    {
        cin >> i;
    }
    ll l;
    cin >> l;
    vector<ll> c(l);
    for (auto &i : c)
    {
        cin >> i;
    }

    vector<ll> kept;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            for (int k = 0; k < l; k++)
            {
                ll sum = a[i] + b[j] + c[k];
                kept.push_back(sum);
            }
        }
    }

    sort(kept.begin(), kept.end());

    ll q;
    cin >> q;
    while (q--)
    {
        ll x;
        cin >> x;
        ll lb = lower_bound(kept.begin(), kept.end(), x) - kept.begin();
        if (lb != kept.size() && kept[lb] == x)
        {
            cout << "Yes\n";
        }
        else
        {
            cout << "No\n";
        }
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