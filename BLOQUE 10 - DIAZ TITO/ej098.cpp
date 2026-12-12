// Ejercicio 98: Matriz dinamica
// CORRECCION: Con filas o columnas negativas, new lanzaba una excepcion y el programa terminaba con error. Ahora se valida.
#include <iostream>
using namespace std;

int main() {
  int f, c, i, j;
  int **m;
  cout << "Filas y columnas: ";
  cin >> f >> c;
  if (f <= 0 || c <= 0) {
    cout << "Filas y columnas deben ser mayores que 0";
    return 0;
  }
  m = new int*[f];
  for (i = 0; i < f; i++) {
    m[i] = new int[c];
  }
  for (i = 0; i < f; i++) {
    for (j = 0; j < c; j++) {
      cin >> m[i][j];
    }
  }
  for (i = 0; i < f; i++) {
    for (j = 0; j < c; j++) {
      cout << m[i][j] << " ";
    }
    cout << endl;
  }
  for (i = 0; i < f; i++) {
    delete[] m[i];
  }
  delete[] m;
  return 0;
}
