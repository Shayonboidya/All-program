/*Date: 10.11.2026*/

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
        int n;
        cin>>n;
        vector<int>v(n);
        for(int &x:v) cin>>x;

        unordered_map<int,int> mp;

        for(int x: v){
            mp[x]++;
        }
        
    }

    
    return 0;
}