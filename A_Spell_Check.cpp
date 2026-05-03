/*Date: 05.03.2026*/

#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
bool chake(string s){
    if(s.size() != 5) return false;
    string target = "Timur";
    sort(target.begin(),target.end());

    sort(s.begin(),s.end());
    if(target == s) return true;
    else return false;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while (t--)
    {
        int n;
        cin>>n;
        string s;
        cin>>s;
        if(chake(s)) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;

        /* code */
    }
    


    return 0;
}