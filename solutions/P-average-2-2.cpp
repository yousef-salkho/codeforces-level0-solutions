// P. Average 2
// https://codeforces.com/group/j8QJucdRBd/contest/675211/problem/P
// Time: O(1)  Space: O(1)

#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 2e5 + 6, inf = 1e18 + 10, mod = 1e9 + 7;
void solve()
{
    double a, b, c;
    cin >> a >> b >> c;
    double w = 2 + 3 + 5;
    double avg = (a * 2 + b * 3 + c * 5) / w;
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
