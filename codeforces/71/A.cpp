#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    ll n;
    cin >> n;
    vector<string> v(n);
    for (ll i = 0; i < n; i++)
    {
        cin>>v[i];
    }
    for (ll i = 0; i < n; i++)
    {
        if(v[i].length()<=10)
        {
            cout<<v[i]<<"\n";
        }
        else
        {
            cout<<v[i][0]<<v[i].length()-2<<v[i][v[i].length()-1]<<"\n";
        }
    }
    return 0;
}
