#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    ll n,x,distress = 0;
    cin>>n>>x;
    vector<ll> v(n);
    vector<char> c(n);
    for(int i=0;i<n;i++)
    {
        cin>>c[i];
        cin>>v[i];
    }
    for(int i=0;i<n;i++)
    {
        if(c[i]=='+')
            x+=v[i];

        else if(c[i]=='-')
        {
            if(x<v[i])
                distress++;

            else
                x-=v[i];
        }
    }
    cout<<x<<" "<<distress<<endl;
    return 0;
}
