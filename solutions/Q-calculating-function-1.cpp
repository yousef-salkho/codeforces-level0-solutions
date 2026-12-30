// Q. Calculating Function
// https://codeforces.com/group/j8QJucdRBd/contest/675211/problem/Q
// Time: O(1)  Space: O(1)

#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main()
{
    ll n;
    cin >> n;
    if (n % 2 == 0)
        cout << n / 2 << endl;
    else
        cout << ((n / 2) * -1) - 1 << endl;
}
