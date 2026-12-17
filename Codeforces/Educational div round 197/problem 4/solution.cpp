
#include <bits/stdc++.h>
using namespace std;

bool sameAxis(char a, char b) {
    return (a == 'L' || a == 'R') ==
           (b == 'L' || b == 'R');
}

bool oppositeDirection(char a, char b) {
    return (a == 'L' && b == 'R') ||
           (a == 'R' && b == 'L') ||
           (a == 'U' && b == 'D') ||
           (a == 'D' && b == 'U');
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;
        long long total = 0;
        int streak = 0;
        for (int i = 0; i <n; i++) {
            if (i > 0 && sameAxis(s[i], s[i-1])) {
                if (oppositeDirection(s[i],s[i-1])) {
                    int tp = streak;
                    total += tp;
                }
                streak++;
            }
            else {
                streak = 1;
            }
        }
        cout << total << '\n';
    }
    return 0;
}
