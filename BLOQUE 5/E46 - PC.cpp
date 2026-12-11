#include <iostream>
using namespace std;

long long sumaRecursiva(long long n) {
    if (n <= 0) return 0;
    return n + sumaRecursiva(n - 1);
}

int main() {
    long long n;
    if (cin >> n) {
        cout << sumaRecursiva(n) << '\n';
    }
    return 0;
}

