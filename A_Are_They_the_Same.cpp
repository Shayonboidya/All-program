
/*Date: 07.11.2026*/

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
        int n, k;
        cin >> n >> k;

        vector<int> a(n), b(n);

        for (int &x : a)
            cin >> x;

        for (int &x : b)
            cin >> x;

        int evenA = 0, evenB = 0;

        for (int x : a)
        {
            if (x % 2 == 0)
                evenA++;
        }

        for (int x : b)
        {
            if (x % 2 == 0)
                evenB++;
        }

        if (k % 2 == 0)
        {
            cout << (evenB >= evenA ? "YES" : "NO") << endl;
        }
        else
        {
            cout << (evenB <= evenA ? "YES" : "NO") << endl;
        }
    }

    return 0;
}
g