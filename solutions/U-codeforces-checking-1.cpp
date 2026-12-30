// U. Codeforces Checking
// https://codeforces.com/group/j8QJucdRBd/contest/675211/problem/U
// Time: O(10) لكل حالة  Space: O(1)

#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 2e5 + 6, inf = 1e18 + 10, mod = 1e9 + 7;
void solve()
{
    string s = "codeforces";
    char c;
    cin >> c;
    bool found = false;
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] == c)
        {
            found = true;
            break;
        }
    }
    if (found)
        cout << "YES\n";
    else
        cout << "NO\n";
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
