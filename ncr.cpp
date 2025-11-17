#include <iostream>
using namespace std;

long long nCr(int n, int r) {
    if (r > n) return 0;
    if (r == 0 || r == n) return 1;

    long long res = 1;
    for (int i = 1; i <= r; i++) {
        res = res * (n - i + 1) / i;
    }
    return res;
}

int main() {
    int T;
    cin >> T;
    while (T--) {
        int N, R;
        cin >> N >> R;
        cout << nCr(N, R) << "\n";
    }
    return 0;
}
