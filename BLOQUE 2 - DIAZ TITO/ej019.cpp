// Ejercicio 19: Tipo de triangulo
#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
  float a, b, c;
  cout << "Ingrese los 3 lados: ";
  cin >> a >> b >> c;
  if (a <= 0 || b <= 0 || c <= 0 || a + b <= c || a + c <= b || b + c <= a) {
    cout << "Los lados no forman un triangulo";
  } else if (a == b && b == c) {
    cout << "Equilatero";
  } else if (a == b || a == c || b == c) {
    cout << "Isosceles";
  } else {
    cout << "Escaleno";
  }
  return 0;
}
