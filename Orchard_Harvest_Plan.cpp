
/*Date: 20.11.2026*/

#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,Q;
    cin>>n>>Q;

    vector<ll>v(n);
    vector<ll>prefixSum(n+1, 0);

    for(ll &x:v) cin>>x;

    for(int i = 1; i < n+1; i++){
        prefixSum[i] = prefixSum[i-1] + v[i-1];
    }

    while(Q--){
        int l, r;
        ll t;
        cin>>l>>r>>t;

        cout<<(prefixSum[r] - prefixSum[l-1])*t<<endl;
    }

    return 0;
}
