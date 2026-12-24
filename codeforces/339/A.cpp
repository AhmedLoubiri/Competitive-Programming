#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    string s;
    vector<ll> v;
    cin >> s;
    for(ll i=0;i<s.length();i++)
    {
        if(s[i]!='+')
            v.push_back(s[i]-'0');

    }
    sort(v.begin(),v.end());
    for(ll i=0;i<v.size()-1;i++)
    {
        cout<<v[i]<<"+";
    }
    cout<<v[v.size()-1];
    return 0;
}
