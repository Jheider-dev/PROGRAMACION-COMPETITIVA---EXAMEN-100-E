// Ejercicio 92: Modificar mediante punteros
#include <iostream>
using namespace std;

void cambiar(int *p) {
  *p = 100;
}

int main() {
  int x = 5;
  cout << "Antes: " << x << endl;
  cambiar(&x);
  cout << "Despues: " << x;
  return 0;
}
