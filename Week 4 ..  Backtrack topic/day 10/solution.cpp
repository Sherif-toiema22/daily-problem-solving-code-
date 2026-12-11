#include <bits/stdc++.h>
using namespace std;

int n, target;
int arr[10000];
int sum = 0;

bool bars(int idx) {
    // 1. شرط التوقف الصحيح: أرجع النتيجة مباشرة ولا تكمل
    if (idx >= n) {
        return (sum == target);
    }

    // تحسين اختياري (Pruning): لو المجموع تخطى الهدف لا تكمل
    if (sum > target) {
        return false;
    }

    // الخيار 1: اختيار العنصر الحالي (Do -> Recurse -> Undo)
    sum += arr[idx];
    bool pick = bars(idx + 1); // الانتقال لـ idx + 1 وحفظ النتيجة
    sum -= arr[idx];

    if (pick) return true; // لو نجحنا نرجع true فوراً

    // الخيار 2: ترك العنصر الحالي
    bool leave = bars(idx + 1);

    return leave;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        cin >> target >> n;
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }

        sum = 0; // تصفير sum قبل كل حالة اختبار
        if (bars(0)) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }
    return 0;
}