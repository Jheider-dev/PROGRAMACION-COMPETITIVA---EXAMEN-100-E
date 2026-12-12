// Ejercicio 100: Gestion dinamica de estudiantes
// CORRECCION: Con un n negativo, new lanzaba una excepcion y el programa terminaba con error. Ahora se valida n. Ademas usaba string; ahora el nombre es un arreglo de caracteres (char nombre[30]) y el programa solo necesita <iostream>.
#include <iostream>
using namespace std;

struct Estudiante {
  int codigo;
  char nombre[30];
  float nota;
};

int main() {
  int n, i;
  Estudiante *lista;
  cout << "Cuantos estudiantes: ";
  cin >> n;
  if (n <= 0) {
    cout << "La cantidad debe ser mayor que 0";
    return 0;
  }
  lista = new Estudiante[n];
  for (i = 0; i < n; i++) {
    cout << "Codigo, nombre y nota: ";
    cin >> lista[i].codigo;
    cin.width(30);
    cin >> lista[i].nombre;
    cin >> lista[i].nota;
  }
  cout << "Lista de estudiantes:" << endl;
  for (i = 0; i < n; i++) {
    cout << lista[i].codigo << " " << lista[i].nombre << " " << lista[i].nota << endl;
  }
  delete[] lista;
  return 0;
}
