/*
 * Author: Shayon
 * Date: 26.12.2026
 */

#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ull = unsigned long long;
using ld = long double;

#define endl '\n'
#define all(x) (x).begin(), (x).end()

const ll MOD = 1e9 + 7;
const ll INF = 1e18;

#ifdef LOCAL
#define debug(x) cerr << #x << " = " << (x) << endl
#else
#define debug(x)
#endif

bool solved(int i, int j, int &n, int &m, string &s, string &p)
{
    if (j >= m)
    {
        return i >= n;
    }

    bool firstCharMatch = (s[i] == p[j] || p[j] == '.') && i < n;
    
    if (j + 1 < m && (p[j + 1] == '*'))
    {
        // don't take
        bool dontTake = solved(i, j + 2, n, m, s, p);
        // take
        bool take = firstCharMatch && solved(i + 1, j, n, m, s, p);

        return dontTake || take;
    }
    else
    {
        return firstCharMatch && solved(i + 1, j + 1, n, m, s, p);
    }
}

bool solved(string &s, string &p, int i, int j, int &n, int &m)
{
    if (j >= m)
    {
        return i >= n;
    }
    bool first_char_match = false;
    if ((s[i] == p[j] || p[j] == '.') && i < n)
        first_char_match = true;

    if (j + 1 < m && p[j + 1] == '*')
    {
        // not take
        bool non_take = solved(s, p, i, j + 2, n, m);

        // take
        bool take = first_char_match && solved(s, p, i + 1, j, n, m);
        return take || non_take;
    }
    else
    {
        return first_char_match && solved(s, p, i + 1, j + 1, n, m);
    }
}

void solve()
{
    string s, p;
    cin >> s >> p;
    int n = s.length();
    int m = p.length();
    debug(s);
    debug(p);

    // Write your solution here
    // cout<<s<<p<<endl;

    // solved(s,p,0,0,n,m) ? cout << true << endl : cout << false << endl;
    solved(0, 0, n, m, s, p) ? cout << true << endl : cout << false << endl;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;

    while (t--)
    {
        solve();
    }

    return 0;
}