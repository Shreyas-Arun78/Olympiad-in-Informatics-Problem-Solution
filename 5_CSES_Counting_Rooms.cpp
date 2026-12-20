#include<bits/stdc++.h>
using namespace std;
using ll = long long;

vector<pair<ll,ll>>dir = {{0,-1},{0,1},{1,0},{-1,0}};

void solve()
{
    ll n, m;
    cin>>n>>m;

    vector<vector<char>>v(n,vector<char>(m));

    for(int i =0;i<n;i++)
    {
        for(int j = 0;j<m;j++)
        {
            cin>>v[i][j];
        }
    }

    vector<vector<bool>>visited(n,vector<bool>(m,false));

    ll ans = 0;

    for(int i = 0;i<n;i++)
    {
        for(int j = 0;j<m;j++)
        {
            if(!visited[i][j] && v[i][j]=='.')
            {
                ans++;
                queue<pair<ll,ll>>q;
                q.push({i,j});
                while(!q.empty())
                {
                    auto [x,y] = q.front();
                    visited[x][y] = true;
                    q.pop();

                    for(auto  &[nx,ny]:dir)
                    {
                        ll dx = nx+x;
                        ll dy = ny + y;
                        if(dx>=0 && dx<n && dy>=0 && dy<m && !visited[dx][dy] && v[dx][dy]=='.')
                        {
                            visited[dx][dy] = true;
                            q.push({dx,dy});
                        }
                    }
                }
            }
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