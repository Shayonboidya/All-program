/*Date: 21.11.2026*/

#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int a,b;
    cin>>a>>b;
    if((a < 0 && b < 0)||(a >= 0 && b >= 0))cout<<"Yes"<<endl;
    else cout<<"No"<<endl;


    return 0;
}