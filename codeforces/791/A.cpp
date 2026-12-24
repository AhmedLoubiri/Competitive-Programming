#include <iostream>
using namespace std;

int main(){
    int a,b;
    cin >> a >> b;
    int res=0;
    while(b>=a){
        b=b*2;
        a=a*3;
        res++;
    }
    cout << res;
}
