
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n,x;
        cin >>n>>x;
        vector<int>a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        for (int len = 1; len <= n; len++) {
            long long best = 0;
            for (int pos = 0;pos<=len;pos++) {
                long long cost = 0;
                int mx = 0;
                for (int j =0; j<=len;j++) {
                    int val;

                    if (j ==pos) {
                        val =x;
                    } else {
                        int originalIndex =j -(j > pos);
                        val =a[originalIndex];
                    }

                    mx =max(mx,val);
                    cost+=mx;
                }

                best =max(best,cost);
            }

            cout << best << (len == n ? '\n' : ' ');
        }
    }

    return 0;
}
