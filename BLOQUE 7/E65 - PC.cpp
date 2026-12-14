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

    for (int j = 0; j < n; ++j) {
        for (int i = 0; i < m; ++i) {
            cout << a[i][j] << (i + 1 == m ? '\n' : ' ');
        }
    }
    return 0;
}
