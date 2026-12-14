#include <iostream>
#include <iomanip>
#include <cmath>
#include <vector>
#include <string>
using namespace std;

struct Estudiante {
    int codigo;
    string nombre;
    double nota;
};

int main() {
    int n;
    if (!(cin >> n)) return 0;
    vector<Estudiante> v(n);
    for (int i = 0; i < n; ++i) {
        cin >> v[i].codigo >> v[i].nombre >> v[i].nota;
    }

    int q;
    if (!(cin >> q)) return 0;
    cout << fixed << setprecision(2);
    while (q--) {
        int tipo;
        cin >> tipo;
        bool found = false;
        if (tipo == 1) {
            int cod;
            cin >> cod;
            for (const auto &e : v) {
                if (e.codigo == cod) {
                    cout << e.codigo << ' ' << e.nombre << ' ' << e.nota << '\n';
                    found = true;
                }
            }
        } else if (tipo == 2) {
            string nom;
            cin >> nom;
            for (const auto &e : v) {
                if (e.nombre == nom) {
                    cout << e.codigo << ' ' << e.nombre << ' ' << e.nota << '\n';
                    found = true;
                }
            }
        } else if (tipo == 3) {
            double nota;
            cin >> nota;
            for (const auto &e : v) {
                if (fabs(e.nota - nota) < 1e-9) {
                    cout << e.codigo << ' ' << e.nombre << ' ' << e.nota << '\n';
                    found = true;
                }
            }
        }
        if (!found) cout << "NO ENCONTRADO\n";
    }
    return 0;
}
