/*Date: 10.04.2026*/

#include<bits/stdc++.h>
using namespace std;
#define endl '\n'


int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n;//3
    cin>>n;
     
    cout<<n<<" ";//3
    while (n != 1)
    {
        if(n %2 != 0){
            n = n*3 +1;//10,16,
            cout<<n<<" ";
        }else{
            n = n/2;//5,
            cout<<n<<" ";
        }
    }

    



    return 0;
}