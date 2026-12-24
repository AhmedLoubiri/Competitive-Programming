#include <iostream>
#include <set>
using namespace std;

int main(){
    string ch;
    cin >> ch;
    set<char> d;
    for(char c:ch){
        d.insert(c);
    }
    if(d.size()%2==0) cout << "CHAT WITH HER!";
    else cout << "IGNORE HIM!";
}
