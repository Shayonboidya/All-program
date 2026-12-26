/*Date: 20.11.2026*/

#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    string s;
    cin>>n>>s;
    
    int ans = 0;
    for(int i = 1; i< s.length();i++){
        if(s[i] == s[i-1])ans++;
    }
    cout<<ans<<endl;


    return 0;
}