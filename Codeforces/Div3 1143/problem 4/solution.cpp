#include <iostream>
#include <vector>
#include <map>

using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    if (!(cin>>t)) return 0;

    while (t--) {
        int n;
        cin >> n;
        vector<long long> sp(n);
        map<long long,long long>mp;
        for (int i =0; i<n;++i) {
            cin >>sp[i];
            mp[sp[i]]++;
        }
        long long ans = 0;
        while (!mp.empty()) {
            auto it=mp.begin();
            long long x=it->first;
            long long cnt=it->second;
            mp.erase(it);

            if (cnt>1) {
                long long extra=cnt - 1;
                ans +=extra;
                long long nx= x+(x & -x);
                mp[nx]+=extra;
            }
        }
        cout << ans<< '\n';
    }

    return 0;
}