#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
    ll t,n,res;
    cin >> t;
    while(t--)
    {
        res = 0;
        cin >> n;
        vector<ll> a(n);
        vector<ll> b(n);
        for(ll i=0;i<n;i++)
            cin >> a[i];
        for(ll i=0;i<n;i++)
            cin >> b[i];
        for(ll i=0; i<n-1;i++)
        {
            if(a[i]>b[i+1])
                res += a[i] - b[i+1];
        }
        res += a[n-1];
        cout << res << endl;
    }
    return 0;
}
