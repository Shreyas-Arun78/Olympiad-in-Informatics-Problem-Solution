#include<bits/stdc++.h>
using namespace std;
using ll = long long;

void solve()
{
    ll n,m;
    cin>>n>>m;
    
    vector<pair<ll,ll>>v(n);
    vector<ll>c(m);
    
    for(auto &i:v)
    {
        cin>>i.first>>i.second;
    }
    for(auto &i:c)
    {
        cin>>i;
    }

    sort(c.begin(),c.end());

    ll ans = 0;

    for(int mask = 0;mask<(1<<n);mask++)
    {
        vector<pair<ll,ll>>kingdom;
        for(int i = 0;i<n;i++)
        {
            if(mask&(1<<i))
            {
                kingdom.push_back(v[i]);
            }
        }

        sort(kingdom.begin(),kingdom.end(),[](const pair<ll,ll>&a,const pair<ll,ll>&b)
        {   
            if(a.second!=b.second)return a.second<b.second;
            return a.first<b.first;
        });

        ll x= kingdom.size();
        bool flag = false;

        for(int hell = 0;hell<(1<<m);hell++)
        {
            vector<ll>dream;
            
            for(int i=0;i<m;i++)
            {
                if(hell &(1<<i))
                {
                    dream.push_back(c[i]);
                }
            }

            ll y = dream.size();
            
            bool f = false;

            if(x>y)continue;
            for(int i =0;i<x;i++)
            {
                if(dream[y-x+i]<kingdom[i].first)
                {
                    f = true;
                    break;
                }
            }
            if(!f)
            {
                flag  = true; 
                break;
            }
        }
        if(flag)
        {
            int cal = __builtin_popcount(mask);
            ans = max(ans, (ll)cal);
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