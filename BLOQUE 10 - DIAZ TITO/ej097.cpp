// Ejercicio 97: Redimensionamiento dinamico
// CORRECCION: Si el nuevo tamano era menor que el inicial, el for de copia escribia fuera del arreglo b (desbordamiento de memoria). Ahora se valida que sea mayor o igual, y tambien el tamano inicial.
#include <iostream>
using namespace std;

int main() {
  int n, nuevo, i;
  int *a, *b;
  cout << "Tamano inicial: ";
  cin >> n;
  if (n <= 0) {
    cout << "El tamano inicial debe ser mayor que 0";
    return 0;
  }
  a = new int[n];
  for (i = 0; i < n; i++) {
    cin >> a[i];
  }
  cout << "Nuevo tamano (mayor): ";
  cin >> nuevo;
  if (nuevo < n) {
    cout << "El nuevo tamano debe ser mayor o igual al inicial";
    delete[] a;
    return 0;
  }
  b = new int[nuevo];
  for (i = 0; i < n; i++) {
    b[i] = a[i];
  }
  delete[] a;
  a = b;
  for (i = n; i < nuevo; i++) {
    cout << "Dato " << i + 1 << ": ";
    cin >> a[i];
  }
  n = nuevo;
  for (i = 0; i < n; i++) {
    cout << a[i] << " ";
  }
  delete[] a;
  return 0;
}
