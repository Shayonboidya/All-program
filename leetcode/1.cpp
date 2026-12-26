/*Date: 21.11.2026*/

#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'

class Solution
{
public:
    vector<string> assignUmbrella(vector<int> &rain)
    {
        int n = rain.size();
        vector<string> ans;
        int alice = 0, bob = 0;
        for (int i = 0; i < n; i++)
        {
            bool a = (i + 1 < n && rain[i] == 1 && rain[i + 1] == 1);
            bool b = (rain[i] == 1);
            if (a && b)
            {
                if (alice <= bob)
                {
                    ans.push_back("Alice");
                    alice++;
                }
                else
                {
                    ans.push_back("Bob");
                    bob++;
                }
            }
            else if (a)
            {
                ans.push_back("Alice");
                alice++;
            }
            else if (b)
            {
                ans.push_back("Bob");
                bob++;
            }
            else
            {
                ans.push_back("None");
            }
        }

        return ans;
    }
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<int> v(n);

    for (int &x : v)
        cin >> x;

    Solution ss;
    vector<string> ans = ss.assignUmbrella(v);
    for (auto x : ans)
        cout << x << " ";

    return 0;
}