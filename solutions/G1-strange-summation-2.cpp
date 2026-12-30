// G1. Strange Summation
// https://codeforces.com/group/j8QJucdRBd/contest/675211/problem/G1
// Time: O(len)  Space: O(len)

#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 2e5 + 6, inf = 1e18 + 10, mod = 1e9 + 7;
void solve()
{
    string a, b;
    cin >> a >> b;
    cout << (a.back() - '0') + (b.back() - '0') << "\n";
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
