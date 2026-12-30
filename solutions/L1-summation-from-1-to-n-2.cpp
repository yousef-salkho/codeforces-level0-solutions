// L1. Summation from 1 to N
// https://codeforces.com/group/j8QJucdRBd/contest/675211/problem/L1
// Time: O(1)  Space: O(1)

#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 2e5 + 6, inf = 1e18 + 10, mod = 1e9 + 7;
void solve()
{
    int n;
    cin >> n;
    if (n % 2 == 0)
        cout << (n / 2) * (n + 1) << "\n";
    else
        cout << n * ((n + 1) / 2) << "\n";
}
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int t = 1;
    //cin >> t;
    while (t--) {
        solve();
    }
}
