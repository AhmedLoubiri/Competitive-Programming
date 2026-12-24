#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    ll t,n,m,res = 0, out = 0;
    cin >> t;
    while(t--)
    {
        res = 0, out = 0;
        cin >> n >> m;
        vector <string> v(n);
        for(int i=0;i<n;i++)
            cin >> v[i];
        for(int i=0;i<n;i++)
        {
            res += v[i].length();
            out++;
            if(res>m)
            {
                res -= v[i].length();
                out--;
                break;
            }
        }
        cout << out <<endl;
    }
    return 0;
}
