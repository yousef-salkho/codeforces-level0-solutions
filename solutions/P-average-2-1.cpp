// P. Average 2
// https://codeforces.com/group/j8QJucdRBd/contest/675211/problem/P
// Time: O(1)  Space: O(1)

#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 2e5 + 6, inf = 1e18 + 10, mod = 1e9 + 7;
void solve()
{
    double x, y, z;
    cin >> x >> y >> z;
    double avg = (x * 2 + y * 3 + z * 5) / 10;
    cout << "MEDIA = " << fixed << setprecision(1) << avg << "\n";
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
