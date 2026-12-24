#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
    ll n,res = 0,i = 1;
    cin>>n;
    string s;
    cin>>s;
    while(i<s.length())
    {
        if(s[i-1]==s[i] || s[i+1]==s[i])
        {

            s.erase(i,1);
            res++;
            i--;
        }
        i++;
    }
    cout<<res<<endl;
    return 0;
}
