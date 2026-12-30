// J. Make a triangle!
// https://codeforces.com/group/j8QJucdRBd/contest/675211/problem/J
// Time: O(c)  Space: O(1)

#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 2e5 + 6, inf = 1e18 + 10, mod = 1e9 + 7;
void solve()
{
    int p[3];
    cin >> p[0] >> p[1] >> p[2];
    sort(p, p + 3);
    int ans = 0;
    while (p[0] + p[1] <= p[2]) {
        p[0]++;
        ans++;
    }
    cout << ans << "\n";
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
