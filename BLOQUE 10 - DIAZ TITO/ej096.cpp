// Ejercicio 96: Memoria dinamica
// CORRECCION: Con un n negativo, new int[n] lanzaba una excepcion y el programa terminaba con error. Ahora se valida n.
#include <iostream>
using namespace std;

int main() {
  int n, i;
  int *a;
  cout << "Cuantos numeros: ";
  cin >> n;
  if (n <= 0) {
    cout << "La cantidad debe ser mayor que 0";
    return 0;
  }
  a = new int[n];
  for (i = 0; i < n; i++) {
    cin >> a[i];
  }
  for (i = 0; i < n; i++) {
    cout << a[i] << " ";
  }
  delete[] a;
  return 0;
}
