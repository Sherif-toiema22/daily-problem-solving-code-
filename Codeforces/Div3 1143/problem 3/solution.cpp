#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    if (!(cin>>t)) return 0;

    while (t--) {
        int n;
        cin>>n;
        vector<long long>a(n);
        for (int i =0; i<n;++i) {
            cin >> a[i];
        }
        bool ok =true;
        for (int i =0;i +1 <n;++i) {
            if (llabs(a[i]-a[i+1])>1) {
                ok =false;
                break;
            }
        }
        if (!ok) {
            cout <<-1 <<'\n';
            continue;
        }

        vector<int> x(n),y(n);
        for (int i=0; i<n;++i) {
            if (i>0 && a[i-1] == a[i] +1) x[i] = x[i-1];
            else x[i] = i;
        }
        for (int i = n -1; i>= 0;--i) {
            if (i + 1 < n && a[i+1] == a[i] +1) y[i] = y[i +1];
            else y[i] = i;
        }

        vector<int> max_r(n,-1);
        for (int i =0; i<n;++i) {
            max_r[x[i]]=max(max_r[x[i]], y[i]);
        }
        int ans = 0;
        int cur_end=0;
        int space =-1;
        int i =0;
        while (cur_end<n) {
            while (i<=cur_end) {
                space =max(space,max_r[i]);
                ++i;
            }
            if (space<cur_end) {
                ans=-1;
                break;
            }
            ++ans;
            cur_end =space+1;
        }

        cout << ans<< '\n';
    }

    return 0;
}