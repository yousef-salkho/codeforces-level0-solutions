// T. Buy a Shovel
// https://codeforces.com/group/j8QJucdRBd/contest/675211/problem/T
// Time: O(1)  Space: O(1)

#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 2e5 + 6, inf = 1e18 + 10, mod = 1e9 + 7;
void solve()
{
    int k, r;
    cin >> k >> r;
    int i = 1;
    while ((k * i) % 10 != 0 && (k * i) % 10 != r)
        i++;
    cout << i << "\n";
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
