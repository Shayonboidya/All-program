/*Date: 04.11.2026*/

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
        int l, r;
        cin >> l >> r;
        int sum = 0;
        for (int i = l; i <= r; i++)
        {
            sum += i;
        }
        int cnt = 0;
        while (r >= l)
        {
            if (sum >= l && sum <= r)
            {
                cout << cnt << endl;
                break;
            }
            else if(sum > 0)
            {
                sum -= r;
                cnt++;
                r--;
            }
            else if(sum < 0)
            {
                sum -= l;
                cnt++;
                l++;
            }
        }
    }

    return 0;
}