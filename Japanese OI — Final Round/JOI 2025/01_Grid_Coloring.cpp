#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve()
{
    int n;
    cin >> n;

    vector<ll> a(n), b(n);

    for (auto &x : a) cin >> x;
    for (auto &x : b) cin >> x;

    // Step 1: Construct prefix maximum arrays
    vector<ll> x(n - 1), y(n - 1);

    x[0] = a[1];
    y[0] = b[1];

    for (int i = 1; i < n - 1; i++)
    {
        x[i] = max(x[i - 1], a[i + 1]);
        y[i] = max(y[i - 1], b[i + 1]);
    }

    // Step 2: Coordinate compression
    vector<ll> vals;

    for (auto v : a) vals.push_back(v);
    for (auto v : b) vals.push_back(v);
    for (auto v : x) vals.push_back(v);
    for (auto v : y) vals.push_back(v);

    sort(vals.begin(), vals.end());
    vals.erase(unique(vals.begin(), vals.end()), vals.end());

    int m = vals.size();

    auto get_id = [&](ll v)
    {
        return lower_bound(vals.begin(), vals.end(), v) - vals.begin();
    };

    // Step 3: Frequency arrays
    vector<ll> freq(m, 0);
    vector<ll> fx(m, 0), fy(m, 0);

    // Count boundary cells
    for (auto v : a) freq[get_id(v)]++;
    for (int j = 1; j < n; j++)
        freq[get_id(b[j])]++;

    // Count X and Y frequencies
    for (auto v : x) fx[get_id(v)]++;
    for (auto v : y) fy[get_id(v)]++;

    // Step 4: Count interior cells
    ll cntX = 0, cntY = 0;

    for (int i = 0; i < m; i++)
    {
        // cntY must include elements equal to vals[i]
        cntY += fy[i];

        ll interior = fx[i] * cntY
                    + fy[i] * cntX;

        freq[i] += interior;

        // cntX must exclude elements equal to vals[i]
        cntX += fx[i];
    }

    // Step 5: Find answer
    ll bestColor = 0;
    ll bestCount = 0;

    for (int i = 0; i < m; i++)
    {
        if (freq[i] >= bestCount)
        {
            bestCount = freq[i];
            bestColor = vals[i];
        }
    }

    cout << bestColor << " " << bestCount << '\n';
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}