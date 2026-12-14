#include <iostream>
#include <vector>
using namespace std;

int main() {
    int m, n;
    long long x;
    if (!(cin >> m >> n >> x)) return 0;
    vector<vector<long long>> a(m, vector<long long>(n));
    for (int i = 0; i < m; ++i)
        for (int j = 0; j < n; ++j)
            cin >> a[i][j];

    int r = 0, c = n - 1;
    while (r < m && c >= 0) {
        if (a[r][c] == x) {
            cout << r << ' ' << c << '\n';
            return 0;
        }
        if (a[r][c] > x) --c;
        else ++r;
    }
    cout << -1 << '\n';
    return 0;
}
