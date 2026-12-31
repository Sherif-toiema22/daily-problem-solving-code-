#include <iostream>
#include <numeric>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    if (!(cin>>t)) return 0;

    while (t--) {
        long long a, b;
        cin>>a>>b;
        if (a ==b) {
            cout<<1<< '\n';
            continue;
        }
        long long c=1;
        while(gcd(a,c) ==gcd(b,c)) {
            ++c;
        }
        cout << c<<'\n';
    }

    return 0;
}