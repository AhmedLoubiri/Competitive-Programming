#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    ll n,t,k1=0, k2=0, k3=0, k;
    cin >> n;
    vector<ll> v;
    for (ll i = 0; i < n; i++)
    {
        cin >> t;
        v.push_back(t);
    }
    cout << endl;
    vector<pair<ll,ll> > vv(n);
    for(ll i = 0; i < n; i++)
    {
        vv[i] = make_pair(v[i], i+1);
    }
    sort(vv.begin(), vv.end());
    for (ll i = 0; i < n; i++)
    {
        if(vv[i].first == 1)
            k1++;
        if(vv[i].first == 2)
            k2++;
        if(vv[i].first == 3)
            k3++;
    }
    k = min(k1, min(k2, k3));
    cout << k << endl;
    for (ll i = 0; i < k; i++)
    {
        cout << vv[i].second << " "<<vv[i+k1].second << " "<<vv[i+k1+k2].second << endl;
    }
    return 0;
}
