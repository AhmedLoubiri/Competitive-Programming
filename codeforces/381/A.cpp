#include <iostream>
using namespace std;
int main(){
    int n,x=0,y=0,s=1;
    cin >> n;
    int t[n];
    for(int i = 0; i < n;i++){
        cin >> t[i];
    }
    int new_n=n,i=0;
    while(new_n>0){
        int maxIndex;
        if(t[i]>t[new_n-1]){
            maxIndex=i;
            i++;
        }
        else{
            maxIndex=new_n-1;
            new_n--;
        }
        if(s==1){
            x+=t[maxIndex];
        }
        else{
            y+=t[maxIndex];
        }
        t[maxIndex]=0;
        s=s*(-1);
    }
    cout << x <<" "<< y;
}
