// L2. Draw it
// https://codeforces.com/group/j8QJucdRBd/contest/675211/problem/L2
// Time: O(مجموع X)  Space: O(max X)

#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 2e5 + 6, inf = 1e18 + 10, mod = 1e9 + 7;
void solve()
{
    char s;
    int n;
    cin >> s >> n;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        cout << string(x, s) << "\n";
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
