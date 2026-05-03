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
    vector<int>v(n);
    for(int &x:v) cin>>x;

    int esum =0;
    for(int i = 0; i< n;i++){
        esum += v[i];
    }
    int k = *max_element(v.begin(),v.end());
    while(1){
        int aSum = 0;
        for(int i =0;i < n;i++){
            aSum += (k-v[i]);
        }
        if(aSum > esum){
            cout<<k<<endl;
            break;
        }
        k = k+1;
    }
    

    return 0;
}