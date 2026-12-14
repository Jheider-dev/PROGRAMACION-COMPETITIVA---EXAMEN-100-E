#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    long long x;
    if (!(cin >> n >> x)) return 0;
    vector<long long> a(n);
    for (int i = 0; i < n; ++i) cin >> a[i];

    vector<int> pos;
    for (int i = 0; i < n; ++i) {
        if (a[i] == x) pos.push_back(i);
    }

    if (pos.empty()) {
        cout << -1 << '\n';
    } else {
        for (size_t i = 0; i < pos.size(); ++i) {
            cout << pos[i] << (i + 1 == pos.size() ? '\n' : ' ');
        }
    }
    return 0;
}
