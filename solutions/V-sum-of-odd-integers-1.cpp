// V. Sum of Odd Integers
// https://codeforces.com/group/j8QJucdRBd/contest/675211/problem/V
// Time: O(1) لكل حالة  Space: O(1)

#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 2e5 + 6, inf = 1e18 + 10, mod = 1e9 + 7;
void solve()
{
    int n, k;
    cin >> n >> k;
    int ans = n - k * k;
    if (ans >= 0 && ans % 2 == 0)
        cout << "YES\n";
    else
        cout << "NO\n";
}
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
}
