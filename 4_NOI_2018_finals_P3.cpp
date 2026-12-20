// not solved yet !
// #include<bits/stdc++.h>
// using namespace std;
// using ll = long long;

// void solve()
// {
//     ll n;
//     cin>>n;

//     vector<ll>a(n),b(n);

//     for(int i = 0;i<n;i++)
//     {
//         ll x, y;
//         cin>>x>>y;
//         a[i] = x - y;
//         b[i] = x + y;
//     }

//     vector<ll>A = a, B = b;

//     for(int i = 1;i<n;i++)
//     {
//         a[i] = min(a[i],a[i-1]);
//     }
//     for(int i = n-2;i>=0; i--)
//     {
//         b[i] = max(b[i],b[i+1]);
//     }

//     ll ans = 0;

//     for(int i = 0;i<n;i++)
//     {
//         bool flag = false;
//         if(i && A[i]>=a[i-1])
//         {
//             flag = true;
//         }
//         if((i+1)<n && B[i]<=b[i+1])
//         {
//             flag = true;
//         }
//         if(!flag)
//         {
//             ans++;
//         }
//     }

//     cout<<ans<<'\n';

// }

// int main()
// {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);
//     solve();
//     return 0;
// }