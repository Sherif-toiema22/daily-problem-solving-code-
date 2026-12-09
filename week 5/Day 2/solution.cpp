#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m, k;
    if (!(cin >> n >> m >> k)) return 0;

    vector<long long> a(n + 1, 0);
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }

    vector<int> l(m + 1), r(m + 1);
    vector<long long> d(m + 1);
    for (int i = 1; i <= m; ++i) {
        cin >> l[i] >> r[i] >> d[i];
    }

    vector<long long> op_diff(m + 2, 0);
    for (int q = 1; q <= k; ++q) {
        int x, y;
        cin >> x >> y;
        op_diff[x]++;
        op_diff[y + 1]--;
    }

    vector<long long> op_cnt(m + 1, 0);
    long long cur_ops = 0;
    for (int i = 1; i <= m; ++i) {
        cur_ops += op_diff[i];
        op_cnt[i] = cur_ops;
    }

    vector<long long> arr_diff(n + 2, 0);
    for (int i = 1; i <= m; ++i) {
        long long total_add = op_cnt[i] * d[i];
        arr_diff[l[i]] += total_add;
        arr_diff[r[i] + 1] -= total_add;
    }

    long long cur_add = 0;
    for (int i = 1; i <= n; ++i) {
        cur_add += arr_diff[i];
        cout << (a[i] + cur_add) << (i == n ? '\n' : ' ');
    }

    return 0;
}