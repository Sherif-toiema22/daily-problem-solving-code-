#include<bits/stdc++.h>
using namespace std;

// InputCopy
// 3
// 5
// 1 2 1 3 2
// 4
// 1 2 2 1
// 5
// 1 2 3 4 1
// OutputCopy
// 2
// 1
// 1

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        unordered_map<int, int> last;
        long long ans = 0;
        int left = 0;

        for (int i = 0; i < n; i++) {
            int x = a[i];

            if (last.count(x)) {
                int p = last[x];

                if (p >= left) {
                    ans++;
                }
            }

            if (last.count(x)) {
                left = max(left, last[x] + 1);
            }

            last[x] = i;
        }

        cout << ans << '\n';
    }

    return 0;
}