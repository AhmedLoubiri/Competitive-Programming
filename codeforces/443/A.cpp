#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    string s;
    getline(cin, s);
    set<char> S;
    for (int i = 0; i < s.length(); i++)
    {
        if(s[i]!=' ' && s[i]!='{' && s[i]!='}' && s[i]!=',')
        {
            S.insert(s[i]);
        }
    }
    cout << S.size() << endl;
    return 0;
}
