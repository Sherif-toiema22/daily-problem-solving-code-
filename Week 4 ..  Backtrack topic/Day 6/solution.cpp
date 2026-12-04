#include <bits/stdc++.h>
using namespace std;

int arr[4];

bool backtrack(int idx, int v1, int v2) {
    if (idx == 4) {
        return v1 == v2;
    }

    // إعطاء الكيس الحالي للصديق الأول أو للصديق الثاني
    return backtrack(idx + 1, v1 + arr[idx], v2) ||
           backtrack(idx + 1, v1, v2 + arr[idx]);
}

int main() {
    for (int i = 0; i < 4; i++) cin >> arr[i];

    if (backtrack(0, 0, 0)) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }

    return 0;
}