#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    ll t;
    string s;
    cin >> t;
    while (t--) {
        cin >> s;
        if (s.length() >= 2) {
            s.pop_back();
            s[s.length() - 1] = 'i';
        }
        cout << s << endl;
    }
    return 0;
}
