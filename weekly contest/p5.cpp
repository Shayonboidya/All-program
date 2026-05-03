/*Date: 10.04.2026*/

#include<bits/stdc++.h>
using namespace std;
#define endl '\n'

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    string s;
    cin>>s;

    int maxCnt = 0;
    int cur = 1;
    for(int i = 1; i < n; i++){
        if(s[i] != s[i-1]){
            cur++;
        } else {
            maxCnt = max(maxCnt, cur - (cur % 2));
            cur = 1;
        }
    }
    maxCnt = max(maxCnt, cur - (cur % 2));
    cout<<maxCnt<<endl;


    return 0;
}