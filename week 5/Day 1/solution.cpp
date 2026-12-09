#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    const int MAXT = 200000;
    int n, k, q;
    if (!(cin >> n >> k >> q)) return 0;

    vector<int> diff(MAXT + 2, 0);
    for (int i = 0; i < n; ++i) {
        int l, r;
        cin >> l >> r;
        diff[l]++;
        diff[r + 1]--;
    }

    vector<int> valid(MAXT + 1, 0);
    int cur = 0;
    for (int t = 1; t <= MAXT; ++t) {
        cur += diff[t];
        if (cur >= k) {
            valid[t] = 1;
        }
    }

    vector<int> pref(MAXT + 1, 0);
    for (int t = 1; t <= MAXT; ++t) {
        pref[t] = pref[t - 1] + valid[t];
    }

    while (q--) {
        int a, b;
        cin >> a >> b;
        cout << pref[b] - pref[a - 1] << '\n';
    }

    return 0;
}