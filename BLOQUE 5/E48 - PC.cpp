#include <iostream>
#include <string>
#include <utility>
using namespace std;

void invertir(string &s, int l, int r) {
    if (l >= r) return;
    swap(s[l], s[r]);
    invertir(s, l + 1, r - 1);
}

int main() {
    string s;
    if (getline(cin, s)) {
        if (!s.empty() && s.back() == '\r') s.pop_back();
        invertir(s, 0, static_cast<int>(s.size()) - 1);
        cout << s << '\n';
    }
    return 0;
}

