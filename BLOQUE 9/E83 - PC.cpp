#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    long long x;
    if (!(cin >> n >> x)) return 0;
    vector<long long> a(n);
    for (int i = 0; i < n; ++i) cin >> a[i];

    int l = 0, r = n - 1, pos = -1;
    while (l <= r) {
        int m = l + (r - l) / 2;
        if (a[m] == x) {
            pos = m;
            break;
        }
        if (a[m] < x) l = m + 1;
        else r = m - 1;
    }
    cout << pos << '\n';
    return 0;
}
