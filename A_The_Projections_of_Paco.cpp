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
        int n;
        cin >> n;
        vector<int> v(n);
        for (int &x : v)
            cin >> x;

        int sum = 0;
        bool turn = true;
        for (int x : v)
        {
            turn ? sum += 2 *x : sum -= 2 * x;
            turn = !turn;
        }
        cout << sum / 2 << endl;
    }

    return 0;
}