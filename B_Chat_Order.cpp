/*Date: 03.11.2026*/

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
    vector<string> v;

    while (n--)
    {
        string s;
        cin >> s;
        auto it = find(v.begin(), v.end(), s);
        if (it != v.end())
        {
            v.erase(it);
        }
        v.push_back(s);
    }
    for(int i = v.size()-1; i >= 0;i--){
        cout<<v[i]<<endl;
    }

    return 0;
}