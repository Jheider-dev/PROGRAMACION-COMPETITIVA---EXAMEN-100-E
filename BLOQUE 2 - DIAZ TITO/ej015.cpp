// Ejercicio 15: Ano bisiesto
#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
  int anio;
  cout << "Ingrese un anio: ";
  cin >> anio;
  if ((anio % 4 == 0 && anio % 100 != 0) || anio % 400 == 0) {
    cout << "Es bisiesto";
  } else {
    cout << "No es bisiesto";
  }
  return 0;
}
