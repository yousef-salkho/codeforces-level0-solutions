// R. Shampoo
// https://codeforces.com/group/j8QJucdRBd/contest/675211/problem/R
// Time: O(V)  Space: O(1)

#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 2e5 + 6, inf = 1e18 + 10, mod = 1e9 + 7;
void solve()
{
    int v, a, b, c;
    cin >> v >> a >> b >> c;
    while (true)
    {
        if (v < a) { cout << "F\n"; break; }
        v -= a;
        if (v < b) { cout << "M\n"; break; }
        v -= b;
        if (v < c) { cout << "T\n"; break; }
        v -= c;
    }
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
