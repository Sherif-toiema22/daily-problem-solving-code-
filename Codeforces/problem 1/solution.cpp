#include <iostream>
#include <string>
#include <unordered_set>
#include <algorithm>

using namespace std;

int best_len;
unordered_set<string> visited;

void SherifSolves(const string& cur) {
    if (visited.count(cur)) return;
    visited.insert(cur);

    best_len = min(best_len, (int)cur.size());
    if (best_len <= 1) return;

    for (int i = 0; i + 1 < (int)cur.size(); ++i) {
        if (cur[i] != cur[i + 1]) {
            string nxt;
            nxt.reserve(cur.size() - 1);
            nxt.append(cur, 0, i + 1);
            nxt.append(cur, i + 2, cur.size() - (i + 2));
            SherifSolves(nxt);
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    if (!(cin >> t)) return 0;

    while (t--) {
        int n;
        string s;
        cin >> n >> s;

        visited.clear();
        best_len = n;
        SherifSolves(s);

        cout << best_len << '\n';
    }

    return 0;
}