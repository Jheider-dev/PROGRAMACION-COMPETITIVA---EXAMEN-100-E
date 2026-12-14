#include <iostream>
using namespace std;

int main() {
    int n;
    if (!(cin >> n)) return 0;
    bool identidad = (n > 0);
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            long long x;
            cin >> x;
            if ((i == j && x != 1) || (i != j && x != 0)) {
                identidad = false;
            }
        }
    }
    cout << (identidad ? "SI\n" : "NO\n");
    return 0;
}
