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
        int n;
        cin >> n;
        for (int i = 1; i <= n; i++)
        {
            cout << (i % 2 == 1 || i == 2 ? 1 : 0)<<" ";
        }
        cout<<endl;
    }

    return 0;
}