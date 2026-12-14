// Ejercicio 16: Clasificacion de notas
#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
  float nota;
  cout << "Ingrese la nota: ";
  cin >> nota;
  if (nota < 10) {
    cout << "Desaprobado";
  } else if (nota < 14) {
    cout << "Regular";
  } else if (nota < 18) {
    cout << "Bueno";
  } else {
    cout << "Excelente";
  }
  return 0;
}
