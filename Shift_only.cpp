/*Date: 13.12.2026*/

#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<int> v(n);
    for (int &x : v)
        cin >> x;

    bool everyNumberIsEven = true;
    int cnt = 0;

    while (everyNumberIsEven)
    {
        for (int &x : v)
        {
            if (x % 2 == 0)
            {
                x /= 2;
            }
            else
            {
                everyNumberIsEven = false;
                break;
            }
        }
        cnt++;
    }

    cout << cnt - 1 << endl;

    return 0;
}