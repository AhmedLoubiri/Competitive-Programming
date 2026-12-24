#include <iostream>
using namespace std;
string lowercase(string str){
    for (int i = 0; i < str.size(); ++i) {
        str[i] = tolower(str[i]);
    }
    return str;
}
string uppercase(string str){
    for (int i = 0; i < str.size(); ++i) {
        str[i] = toupper(str[i]);
    }
    return str;
}
int main(){
    string ch;
    int i=0,j=0;
    cin >> ch;
    for(char c:ch){
        if(c>=97) i++;
        else j++;
    }
    if(i>=j){
        ch=lowercase(ch);
    }
    else ch=uppercase(ch);
    cout << ch;
}
