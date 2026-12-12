// Ejercicio 91: Direccion de memoria
#include <iostream>
using namespace std;

int main() {
  int numero = 25;
  int *p = &numero;
  cout << "Valor: " << numero << endl;
  cout << "Direccion: " << &numero << endl;
  cout << "Valor usando el puntero: " << *p << endl;
  cout << "Direccion guardada en el puntero: " << p;
  return 0;
}
