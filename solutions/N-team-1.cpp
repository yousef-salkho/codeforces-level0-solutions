// N. Team
// https://codeforces.com/group/j8QJucdRBd/contest/675211/problem/N
// Time: O(n)  Space: O(1)

#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 2e5 + 6, inf = 1e18 + 10, mod = 1e9 + 7;
void solve()
{
    int n, sum = 0;
    cin >> n;
    while (n--)
    {
        int x, y, z, res;
        cin >> x >> y >> z;
        res = x + y + z;
        if (res >= 2)
            sum++;
    }
    cout << sum << "\n";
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
