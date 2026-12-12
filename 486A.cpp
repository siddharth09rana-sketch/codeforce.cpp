#include <bits/stdc++.h>
using namespace std;
int main(){
    int n,i,sum=0;
    cin >> n;
    for(i=0;i<=n;i++){
        sum=sum+i*pow(-1,i);
    }
    cout << "sum:" << sum;
    return 0;
}