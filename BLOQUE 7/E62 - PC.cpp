#include <iostream>
#include <vector>
using namespace std;

int main() {
    int m, n;
    if (!(cin >> m >> n)) return 0;
    vector<vector<long long>> a(m, vector<long long>(n));
    for (int i = 0; i < m; ++i)
        for (int j = 0; j < n; ++j)
            cin >> a[i][j];

    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            long long x;
            cin >> x;
            cout << a[i][j] + x << (j + 1 == n ? '\n' : ' ');
        }
    }
    return 0;
}
