#include <iostream>
using namespace std;

long long suma(long long a, long long b) {
    return a + b;
}

int main() {
    long long a, b;
    if (cin >> a >> b) {
        cout << suma(a, b) << '\n';
    }
    return 0;
}

