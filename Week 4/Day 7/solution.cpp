#include<bits/stdc++.h>
using namespace std;
// Sample Input
// 1
// 4 2
// Sample Output
// 0011
// 0101
// 0110
// 1001
// 1010
// 1100

int main() {
    int t;
    cin >> t;
    while (t--) {
    int n,h;
    cin >> n >> h;
    string s= string(n-h, '0')+string(h, '1');
    do{
        cout<<s<<"\n";
        
    }while(next_permutation(s.begin(),s.end()));
    if(t) cout<<"\n";

}
    return 0;
}