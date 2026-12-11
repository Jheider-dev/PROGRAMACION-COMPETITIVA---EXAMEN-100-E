#include <iostream>
using namespace std;

bool esPar(long long n) {
    return n % 2 == 0;
}

int main() {
    long long n;
    if (cin >> n) {
        cout << (esPar(n) ? "PAR\n" : "IMPAR\n");
    }
    return 0;
}

