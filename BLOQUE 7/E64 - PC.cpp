#include <iostream>
using namespace std;

int main() {
    int m, n;
    long long k;
    if (!(cin >> m >> n >> k)) return 0;
    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            long long x;
            cin >> x;
            cout << x * k << (j + 1 == n ? '\n' : ' ');
        }
    }
    return 0;
}
