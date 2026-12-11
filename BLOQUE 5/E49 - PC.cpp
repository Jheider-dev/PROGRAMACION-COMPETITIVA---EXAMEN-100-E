#include <iostream>
#include <cstdlib>
using namespace std;

long long mcd(long long a, long long b) {
    if (b == 0) return a;
    return mcd(b, a % b);
}

int main() {
    long long a, b;
    if (cin >> a >> b) {
        cout << mcd(llabs(a), llabs(b)) << '\n';
    }
    return 0;
}

