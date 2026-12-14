#include <iostream>
#include <vector>
using namespace std;

int busquedaBinaria(const vector<long long> &a, int l, int r, long long x) {
    if (l > r) return -1;
    int m = l + (r - l) / 2;
    if (a[m] == x) return m;
    if (a[m] < x) return busquedaBinaria(a, m + 1, r, x);
    return busquedaBinaria(a, l, m - 1, x);
}

int main() {
    int n;
    long long x;
    if (!(cin >> n >> x)) return 0;
    vector<long long> a(n);
    for (int i = 0; i < n; ++i) cin >> a[i];

    cout << busquedaBinaria(a, 0, n - 1, x) << '\n';
    return 0;
}
