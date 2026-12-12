#include <bits/stdc++.h>
using namespace std;
int main(){
    int t,i;
    cin >> t;
    for(i=1;i<=t;i++){
        int a,b,move=0;
        cin >> a >> b;
        while(a%b!=0){
            a=a+1;
            move++;
        }
        cout << move << endl;
    }
        return 0;
}