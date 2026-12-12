// Ejercicio 57: Eliminar duplicados
#include <iostream>
using namespace std;

int main() {
  int n, i, j, a[100], b[100], m = 0, repetido;
  cout << "Cuantos numeros: ";
  cin >> n;
  for (i = 0; i < n; i++) {
    cin >> a[i];
  }
  for (i = 0; i < n; i++) {
    repetido = 0;
    for (j = 0; j < m; j++) {
      if (a[i] == b[j]) {
        repetido = 1;
      }
    }
    if (repetido == 0) {
      b[m] = a[i];
      m++;
    }
  }
  for (i = 0; i < m; i++) {
    cout << b[i] << " ";
  }
  return 0;
}
