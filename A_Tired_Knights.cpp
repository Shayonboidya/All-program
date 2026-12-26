/*Date: 22.12.2026*/

#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'

bool solved(string &s, int idx, int &n, int sum)
{
    if (idx == s.length())
    {
        return sum == n;
    }
    if(sum > n){
        return false;
    }

    for (int i = idx; i < s.length(); i++)
    {
        // cout << s.substr(idx, i - idx + 1) << endl;
        int num = stoi(s.substr(idx, i - idx + 1));
        if(solved(s, i + 1, n, sum + num)){
            return true;
        }   
    }
    return false;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    string s = to_string(n * n);

    cout<<solved(s, 0, n, 0)<<endl;

    return 0;
}