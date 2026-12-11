#include <iostream>
using namespace std;

double potencia(double base, long long exp) {
    if (exp == 0) return 1.0;
    if (exp < 0) return 1.0 / potencia(base, -exp);
    double half = potencia(base, exp / 2);
    return (exp % 2 == 0) ? half * half : half * half * base;
}

int main() {
    double base;
    long long exp;
    if (cin >> base >> exp) {
        cout << potencia(base, exp) << '\n';
    }
    return 0;
}

