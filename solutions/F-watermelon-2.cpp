// F. Watermelon
// https://codeforces.com/group/j8QJucdRBd/contest/675211/problem/F
// Time: O(w)  Space: O(1)

#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 2e5 + 6, inf = 1e18 + 10, mod = 1e9 + 7;
void solve()
{
    int w;
    cin >> w;
    bool ok = false;
    for (int a = 2; a < w; a += 2)
        if ((w - a) % 2 == 0) ok = true;
    cout << (ok ? "YES" : "NO") << "\n";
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
