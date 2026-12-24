#include <iostream>
#include <string>
using namespace std;
string lowercase(string str){
    for (int i = 0; i < str.size(); ++i) {
        str[i] = tolower(str[i]);
    }
    return str;
}
int main(){
    string str1,str2;
    int res;
    cin >> str1 >> str2;
    str1=lowercase(str1);
    str2=lowercase(str2);
    if(str1==str2) res = 0;
    else if(str1>str2) res = 1;
    else res = -1;
    cout << res;
}
