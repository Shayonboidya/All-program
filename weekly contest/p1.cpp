/*Date: 10.04.2026*/

#include<bits/stdc++.h>
using namespace std;
#define endl '\n'

long long Sloved(vector<long long>&v,long long n){
    long long sum = 0;
    for(int i =0; i < n-1;i++){
        sum += v[i];
    }
    long long pSum = n*(n+1)/2;
    return  pSum - sum;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n;
    cin>>n;
    vector<long long>v(n);
    for(long long &x:v) cin>>x;

    cout<<Sloved(v,n)<<endl;

    return 0;
}