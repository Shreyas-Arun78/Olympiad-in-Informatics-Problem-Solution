#include<bits/stdc++.h>
using namespace std;
using ll = long long;

void solve()
{
    ll n;cin>>n;
    vector<pair<ll,ll>>v(n);
    
    for(int i=0;i<n;i++)
    {
        cin>>v[i].first>>v[i].second;
    }

    ll ans = n;

    for(int mask = 1;mask<(1<<n);mask++)
    {
        int cal = __builtin_popcount(mask);
        queue<ll>q;
        vector<ll>used;
        vector<bool>visited(n,false);
        for(int i =0;i<n;i++)
        {
            if(mask&(1<<i))
            {
                q.push(i);
                visited[i] = true;

            }
        }
        
        while(!q.empty())
        {
            ll node= q.front();
            q.pop();
            visited[node] = true;
            for(int i=0;i<n;i++)
            {
                if(!visited[i])
                {
                    ll dist = abs(v[node].first-v[i].first);
                    ll efficiency = v[node].second - v[i].second;
                    if(dist<=efficiency)
                    {
                        q.push(i);
                        visited[i] = true;
                    }
                }
            }
        }
        ll c =0;
        for(int i =0;i<n;i++)
        {
            if(visited[i])
            {
                c++;
            }
            else
            {
                break;
            }
        }
        if(c==n)
        {
        ans = min(ans, (ll)cal);
        }
    }
    cout<<ans<<'\n';
    return;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}