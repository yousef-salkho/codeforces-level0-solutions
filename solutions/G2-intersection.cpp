// G2. Intersection
// https://codeforces.com/group/j8QJucdRBd/contest/675211/problem/G2
// Time: O(1)  Space: O(1)

#include <bits/stdc++.h>
#define int long long
#define endl "\n"
using namespace std;
const int N = 2e5 + 6, inf = 1e18 + 10, mod = 1e9 + 7;
void solve()
{
    int l1, r1, l2, r2;
    cin >> l1 >> r1 >> l2 >> r2;
    int beginning = max(l1, l2);
    int ending = min(r1, r2);
    if (beginning <= ending)
        cout << beginning << " " << ending << "\n";
    else
        cout << -1 << endl;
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
