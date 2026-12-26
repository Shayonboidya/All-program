/*Date: 21.11.2026*/

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m;
    cin >> n>>m;

    vector<string> s(n);

    for (int i = 0; i < n; i++)
        cin >> s[i];

    // Check clogged faucet
    for (int i = 0; i < n; i++)
    {
        bool flag = true;
        for (int j = 0; j < m; j++)
        {
            if (s[i][j] == 'o')
            {
                flag = false;
                break;
            }
        }

        if (flag)
        {
            cout << "Faucet " << i + 1 << endl;
            return 0;
        }
    }

    // Check clogged drain
    for (int j = 0; j < n; j++)
    {
        bool flag = true;

        for (int i = 0; i < m; i++)
        {
            if (s[i][j] == 'o')
            {
                flag = false;
                break;
            }
        }

        if (flag)
        {
            cout << "Drain " << j + 1 << endl;
            return 0;
        }
    }

    return 0;
}