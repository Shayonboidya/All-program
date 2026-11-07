/*Date: 03.11.2026*/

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
        int a, b;
        cin >> a >> b;

        if (a == 0)
            b % 2 == 0 ? cout << -1 << endl : cout << b << endl;
        else
        {
            cout << a + 1 << endl;
        }

        /* code */
    }

    return 0;
}