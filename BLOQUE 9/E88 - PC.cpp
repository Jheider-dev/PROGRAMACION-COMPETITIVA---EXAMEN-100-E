#include <iostream>
using namespace std;

int main() {
    int m, n;
    long long x;
    if (!(cin >> m >> n >> x)) return 0;
    int rf = -1, cf = -1;
    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            long long v;
            cin >> v;
            if (rf == -1 && v == x) {
                rf = i;
                cf = j;
            }
        }
    }
    if (rf == -1) cout << -1 << '\n';
    else cout << rf << ' ' << cf << '\n';
    return 0;
}
