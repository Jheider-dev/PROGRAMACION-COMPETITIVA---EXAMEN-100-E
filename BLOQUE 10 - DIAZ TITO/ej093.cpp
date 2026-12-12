// Ejercicio 93: Intercambio con punteros
#include <iostream>
using namespace std;

void intercambiar(int *x, int *y) {
  int aux = *x;
  *x = *y;
  *y = aux;
}

int main() {
  int a, b;
  cout << "Ingrese a y b: ";
  cin >> a >> b;
  intercambiar(&a, &b);
  cout << "Ahora a = " << a << " y b = " << b;
  return 0;
}
