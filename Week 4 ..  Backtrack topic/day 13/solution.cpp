#include <bits/stdc++.h>
using namespace std;
// 10
// 2
// Note
// For n = 10 the answer includes numbers 1 and 10.
int ans = 0;
int NumbersOf0And1(int n,int current){
    if(current > n) return 0;
    
    
    return 1 + NumbersOf0And1(n,current*10)
    + NumbersOf0And1(n,current*10 + 1);
     

}

int main(){
    int n;
    cin >> n;
    cout << NumbersOf0And1(n,1)  << endl; // +1 for the number 0


}