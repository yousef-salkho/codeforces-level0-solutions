// H. Division?
// https://codeforces.com/group/j8QJucdRBd/contest/675211/problem/H
// Time: O(1) لكل حالة  Space: O(1)

#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 2e5 + 6, inf = 1e18 + 10, mod = 1e9 + 7;
void solve()
{
    int rating;
    cin >> rating;
    if (rating >= 1900) cout << "Division 1\n";
    else if (rating >= 1600) cout << "Division 2\n";
    else if (rating >= 1400) cout << "Division 3\n";
    else cout << "Division 4\n";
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
