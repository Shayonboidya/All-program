
/*Date: 13.12.2026*/

#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int a,b,c,x;
    cin>>a>>b>>c>>x;

    int cnt = 0;
    for(int i =0;i <= a;i++){
        for(int j = 0;j <= b;j++){
            for(int k = 0;k <= c;k++){
                if((i * 500 + j * 100 + k * 50)==x){
                    cnt++;
                }
            }
        }
    }
    cout<<cnt<<endl;

    return 0;
}