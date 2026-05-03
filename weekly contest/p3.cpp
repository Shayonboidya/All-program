/*Date: 10.04.2026*/

#include<bits/stdc++.h>
using namespace std;
#define endl '\n'

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int x,y;
        for(int i = 0;i <= 10;i++){
            for(int j = 0; j <= 10;j++){
                if(i + j == n){
                    x = i,y = j;
                }
            }
        }
        cout<<x<<" "<<y<<endl;
    }


    return 0;
}