#include <iostream>
using namespace std;

int main(){
    int n;
    cin >> n;
    int res=0;
    for(int i=0;i<n;i++){
        int a=0,b;
        for(int j=0;j<3;j++){
            cin >> b;
            a+=b;
        }
        if(a>=2) res++;
    }
    cout << res;
}
