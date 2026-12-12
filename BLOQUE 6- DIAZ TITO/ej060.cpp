// Ejercicio 60: Union de arreglos
// CORRECCION: El programa suponia que el arreglo a no tenia repetidos. Si a era 1 1 2 y b era 2 3, la union salia "1 1 2 3" (con el 1 repetido). Ahora los elementos de a tambien se revisan antes de agregarse.
#include <iostream>
using namespace std;

int main() {
  int n1, n2, i, j, a[100], b[100], c[200], m = 0, existe;
  cout << "Tamano de a: ";
  cin >> n1;
  for (i = 0; i < n1; i++) {
    cin >> a[i];
  }
  cout << "Tamano de b: ";
  cin >> n2;
  for (i = 0; i < n2; i++) {
    cin >> b[i];
  }
  for (i = 0; i < n1; i++) {
    existe = 0;
    for (j = 0; j < m; j++) {
      if (a[i] == c[j]) {
        existe = 1;
      }
    }
    if (existe == 0) {
      c[m] = a[i];
      m++;
    }
  }
  for (i = 0; i < n2; i++) {
    existe = 0;
    for (j = 0; j < m; j++) {
      if (b[i] == c[j]) {
        existe = 1;
      }
    }
    if (existe == 0) {
      c[m] = b[i];
      m++;
    }
  }
  for (i = 0; i < m; i++) {
    cout << c[i] << " ";
  }
  return 0;
}
