#include <iostream>
#include <vector>
using namespace std;

int main() {
    int r1, c1;
    if (!(cin >> r1 >> c1)) return 0;
    vector<vector<long long>> a(r1, vector<long long>(c1));
    for (int i = 0; i < r1; ++i)
        for (int j = 0; j < c1; ++j)
            cin >> a[i][j];

    int r2, c2;
    if (!(cin >> r2 >> c2)) return 0;
    vector<vector<long long>> b(r2, vector<long long>(c2));
    for (int i = 0; i < r2; ++i)
        for (int j = 0; j < c2; ++j)
            cin >> b[i][j];

    if (c1 != r2) {
        cout << "INCOMPATIBLE\n";
        return 0;
    }

    vector<vector<long long>> res(r1, vector<long long>(c2, 0));
    for (int i = 0; i < r1; ++i) {
        for (int k = 0; k < c1; ++k) {
            for (int j = 0; j < c2; ++j) {
                res[i][j] += a[i][k] * b[k][j];
            }
        }
    }

    for (int i = 0; i < r1; ++i) {
        for (int j = 0; j < c2; ++j) {
            cout << res[i][j] << (j + 1 == c2 ? '\n' : ' ');
        }
    }
    return 0;
}
