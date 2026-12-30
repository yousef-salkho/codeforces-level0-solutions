// I. Domino piling
// https://codeforces.com/group/j8QJucdRBd/contest/675211/problem/I
// Time: O(1)  Space: O(1)

#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 2e5 + 6, inf = 1e18 + 10, mod = 1e9 + 7;
void solve()
{
    int m, n;
    cin >> m >> n;
    // أزواج صفوف: كل عمود بقطعة عمودية، وصف زيادة إن وُجد بقطع أفقية
    int ans = (m / 2) * n + (m % 2) * (n / 2);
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
