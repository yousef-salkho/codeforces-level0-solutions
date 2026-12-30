// S. Tricky Sum
// https://codeforces.com/group/j8QJucdRBd/contest/675211/problem/S
// Time: O(log n) لكل حالة  Space: O(1)

#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 2e5 + 6, inf = 1e18 + 10, mod = 1e9 + 7;
void solve()
{
    int n;
    cin >> n;
    int sum = (n * (n + 1)) / 2;
    int powsum = 0;
    for (int i = 1; i <= n; i *= 2)
        powsum += i;
    int ans = sum - 2 * powsum;
    cout << ans << endl;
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
