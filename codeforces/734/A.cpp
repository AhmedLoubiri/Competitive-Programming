#include <iostream>
using namespace std;
int main(){
    int n,x=0,y=0;
    cin >> n;
    for(int i=0;i<n;i++){
        char c;
        cin >> c;
        if(c=='A') x++;
        if(c=='D') y++;
    }
    if(x>y) cout << "Anton";
    else if(x==y) cout << "Friendship";
    else cout << "Danik";
}
