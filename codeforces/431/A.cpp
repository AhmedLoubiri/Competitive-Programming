#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
    ll a1,a2,a3,a4,res = 0;;
    cin>>a1>>a2>>a3>>a4;
    string s;
    cin >> s;
    for (int i = 0; i < s.length(); i++)
    {
        if (s[i] == '1')
            res += a1;
        else if (s[i] == '2')
            res += a2;
        else if (s[i] == '3')
            res += a3;
        else if (s[i] == '4')
            res += a4;
    }
    cout << res;
    return 0;
}
