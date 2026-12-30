// F. Watermelon
// https://codeforces.com/group/j8QJucdRBd/contest/675211/problem/F
// Time: O(1)  Space: O(1)

#include <iostream>
using namespace std;

int main()
{
    int w;
    cin >> w;
    if (w > 2 && w % 2 == 0)
        cout << "YES" << endl;
    else
        cout << "NO";
}
