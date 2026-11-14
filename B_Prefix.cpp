
/* Date: 15.11.2026 */

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

void solve()
{
    ll n;
    cin >> n;

    vector<ll> v(n);

    for (ll &x : v)
        cin >> x;

    ll mx = v[0];
    ll mn = v[0];

    ll ans = v[0];

    for (ll i = 1; i < n; i++)
    {
        ll best = max(mx, -mn);

        ans = max(ans, v[i] + best);

        mx = v[i] + 2 * max(0LL, mx);
        mn = v[i] + 2 * min(0LL, mn);
    }

    cout << ans << endl;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
        solve();

    return 0;
}
