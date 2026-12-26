
#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
    {
        int a, d, l, r, k;
        cin >> a >> d >> l >> r >> k;

        int current = a;

        for (int i = 1; i <= k; i++)
        {
            if (current >= l && current <= r)
            {
                current = r + 1;
            }
            current += d;
        }
        cout << current - d << '\n';
    }

    return 0;
}
