#include <iostream>
using namespace std;
int main(){
    int n;
    cin >> n;
    int a,prev,res=1;
    cin >> a;
    for(int i=1;i<n;i++){
        prev = a;
        cin >> a;
        if(a-prev!=0) res++; 
    }
    cout << res;
}
