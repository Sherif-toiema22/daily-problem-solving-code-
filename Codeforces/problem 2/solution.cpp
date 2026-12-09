#include<bits/stdc++.h>
using namespace std;
// 3 1
// 2 2
// /YES
// NO

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    if (!(cin >> t)) return 0;
    int x,k;

    cin >> x >> k;
    while (t--) {
        long long min_sum = k + (k / 2);
        long long max_sum = k * x - (k / 2);

        if (min_sum <= x && x <= max_sum) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }

    }
    return 0;
}