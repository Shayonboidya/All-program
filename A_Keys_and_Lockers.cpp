/*Date: 11.12.2026*/

#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--)
    {

        int n;
        cin >> n;
        vector<int> v(n);
        for (int &x : v)
            cin >> x;

        int mi = INT_MAX;
        for (int &x : v)
        {
            if (x % 3 == 0 || x % 3 == 1)
            {
                mi = min(x, mi);
            }
        }
        if (mi == INT_MAX)
            cout << -1 << endl;
        else
            cout << mi << endl;
    }

    return 0;
}