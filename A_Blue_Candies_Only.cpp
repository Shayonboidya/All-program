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

bool isBlue(string &s){
    for(char &c:s){
        if(c == 'R') return false;
    }
    return true;
}
bool isRed(string &s){
    for(char &c:s){
        if(c == 'B') return false;
    }
    return true;
}

void solve() {
    int n;
    cin >> n;

    string s;
    cin>>s;

    if(isBlue(s)){
        cout<<s.length()<<endl;
    }else if(isRed(s)){
        cout<<s.size()/2<<endl;
    }
    else{
        int cnt = 0;
        for(int i = 0;i < s.length();i++){
            if(s[i] == 'B'){
                cnt++;
            }else if(i < n-1 && s[i] == 'R' && s[i+1] == 'R'){
                cnt++;
                i++;
            }
        }
        cout<<cnt<<endl;
    }

    // Write your solution here

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}