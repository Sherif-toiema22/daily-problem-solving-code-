#include <bits/stdc++.h>
using namespace std;

int n, l, r, x;
int arr[1005];

long long backtrack(int idx, int sum, int mn, int mx, int cnt) {
    if (sum > r) return 0; // إذا كانت الصعوبات موجبة فقط

    if (idx == n) {
        if (cnt >= 2 && sum >= l && sum <= r && (mx - mn) >= x) {
            return 1;
        }
        return 0;
    }

    // 1. عدم اختيار المسألة الحالية
    long long ways = backtrack(idx + 1, sum, mn, mx, cnt);

    // 2. اختيار المسألة الحالية
    ways += backtrack(idx + 1, sum + arr[idx], min(mn, arr[idx]), max(mx, arr[idx]), cnt + 1);

    return ways;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> l >> r >> x;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << backtrack(0, 0, INT_MAX, 0, 0) << "\n";
    return 0;
}