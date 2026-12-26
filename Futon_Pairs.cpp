/*Date: 20.11.2026*/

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
    string ans = "";
    while (t--)
    {
        int a, b;
        cin >> a >> b;
        ans += ((a + b) % 2 == 0) ? "o" : "x";
    }
    cout << ans << endl;

    return 0;
}