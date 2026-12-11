#include <iostream>
using namespace std;

bool esPrimo(long long n) {
    if (n < 2) return false;
    if (n == 2 || n == 3) return true;
    if (n % 2 == 0 || n % 3 == 0) return false;
    for (long long i = 5; i * i <= n; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0) return false;
    }
    return true;
}

int main() {
    long long n;
    if (cin >> n) {
        cout << (esPrimo(n) ? "SI\n" : "NO\n");
    }
    return 0;
}

