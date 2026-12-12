// Ejercicio 53: Promedio del arreglo
// CORRECCION: Con 0 numeros se dividia 0 / 0 y mostraba "nan". Ahora se valida la cantidad (1 a 100, que es el tamano del arreglo).
#include <iostream>
using namespace std;

int main() {
  int n, i, a[100];
  float suma = 0, promedio;
  cout << "Cuantos numeros: ";
  cin >> n;
  if (n <= 0 || n > 100) {
    cout << "La cantidad debe estar entre 1 y 100";
    return 0;
  }
  for (i = 0; i < n; i++) {
    cin >> a[i];
    suma = suma + a[i];
  }
  promedio = suma / n;
  cout << "El promedio es: " << promedio;
  return 0;
}
