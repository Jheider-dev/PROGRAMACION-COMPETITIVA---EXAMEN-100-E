#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    if (!(cin >> n)) return 0;
    vector<vector<long long>> a(n, vector<long long>(n));
    for (int i = 0; i < n; ++i)
        for (int j = 0; j < n; ++j)
            cin >> a[i][j];

    bool simetrica = true;
    for (int i = 0; i < n && simetrica; ++i) {
        for (int j = i + 1; j < n; ++j) {
            if (a[i][j] != a[j][i]) {
                simetrica = false;
                break;
            }
        }
    }
    cout << (simetrica ? "SI\n" : "NO\n");
    return 0;
}
