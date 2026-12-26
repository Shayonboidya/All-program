/*Date: 01.12.2026*/

#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        int a, b;
        cin>>a>>b;
        int valu = 24 * 60;
        cout<<valu - (a*60 + b)<<endl;
    }
    


    return 0;
}