
#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >>t;
    while (t--) 
    {
        int n;
        cin >> n;
        map<pair<int, long long>, long long>freq;
        int parity =0;
        long long sum=0;
        long long tw =0;
        freq[{0, 0}]=1;
        for (int i =0; i<n;i++) {
            char op;
            cin >> op;
            if (op == 'S') {
                parity ^=1;
                sum = -sum; } 
            else {
                long long gk;
                cin >>gk;

                sum +=gk;
            }

            pair<int, long long> state={parity, sum};

            tw +=freq[state];
            freq[state]++;
        }
        cout <<tw<<'\n';
    }

    return 0;
}
