// Ejercicio 58: Frecuencia de elementos
#include <iostream>
using namespace std;

int main() {
  int n, i, j, a[100], cont, yaContado;
  cout << "Cuantos numeros: ";
  cin >> n;
  for (i = 0; i < n; i++) {
    cin >> a[i];
  }
  for (i = 0; i < n; i++) {
    yaContado = 0;
    for (j = 0; j < i; j++) {
      if (a[j] == a[i]) {
        yaContado = 1;
      }
    }
    if (yaContado == 0) {
      cont = 0;
      for (j = 0; j < n; j++) {
        if (a[j] == a[i]) {
          cont++;
        }
      }
      cout << a[i] << " aparece " << cont << " veces" << endl;
    }
  }
  return 0;
}
