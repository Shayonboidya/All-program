/*Date: 02.11.2026*/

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
        int x, y, k;
        cin >> x >> y >> k;
        for (int a = -k; a <= k; a++)
        {
            int rem = k * k - a * a;
            int b = sqrt(rem);
            if (b * b == rem)
            {
                cout << x + a << " " << y + b << endl;
                break;
            }
        }
    }

    return 0;
}