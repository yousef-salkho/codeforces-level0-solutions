// K. Multiplication Table
// https://codeforces.com/group/j8QJucdRBd/contest/675211/problem/K
// Time: O(1)  Space: O(1)

#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 2e5 + 6, inf = 1e18 + 10, mod = 1e9 + 7;
void solve()
{
    int x;
    cin >> x;
    string out;
    for (int i = 1; i <= 10; i++)
        out += to_string(i) + " x " + to_string(x) + " = " + to_string(i * x) + "\n";
    cout << out;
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
