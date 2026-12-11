#include<bits/stdc++.h>
using namespace std;
// 7
// 5 1
// 1 1 1 1 1
// 5 1
// 2 1 1 1 1
// 5 1
// 3 1 1 1 1
// 5 5
// 1 5 2 3 5
// 5 7
// 1 5 12 4 50
// 3 1000000000
// 1000000000 999999999 999999998
// 4 1000000000
// 1000000000 999999999 999999998 999999997

// -----
// -++++
// -1
// --+++
// ---*-
// -+*
// -1

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    if (!(cin >> t)) return 0;

    while (t--) {
        int n;
        long long x;
        cin >>n>>x;

        vector<long long> a(n);
        for (int i =0; i <n;++i) {
            cin >>a[i];
        }

        long long prev =0;
        string ans;
        ans.reserve(n);
        bool ok =true;

        for (int i =0;i<n;++i) {
          
            long long best_val =-1;
            char best_op = '?';
            auto ko=[&](long long val, char op) {
                if (val>=prev) {
                    if (best_val == -1||val<best_val) {
                        best_val=val;
                        best_op =op;
                    }
                }
            };

            ko(a[i],'-');
            ko(a[i] +x, '+');
            ko(a[i]* x,'*');
            if (best_val ==-1) {
                ok =false;
                break;
            }

            ans.push_back(best_op);
            prev = best_val;
        }

        if (!ok) {
            cout <<-1<<'\n';
        } else {
            cout <<ans<<'\n';
        }
    }
    return 0;
}