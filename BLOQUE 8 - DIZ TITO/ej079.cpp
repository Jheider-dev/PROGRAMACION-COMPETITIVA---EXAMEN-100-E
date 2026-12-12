// Ejercicio 79: Ordenamiento de registros
// CORRECCION: Usaba string, que necesita la libreria <string>. Ahora el apellido es un arreglo de caracteres (char apellido[30]) y se compara con una funcion propia, asi el programa solo necesita <iostream>.
#include <iostream>
using namespace std;

struct Estudiante {
  char apellido[30];
  int codigo;
  float nota;
};

int comparar(const char a[], const char b[]) {
  int i = 0;
  while (a[i] != '\0' && a[i] == b[i]) {
    i++;
  }
  return a[i] - b[i];
}

int main() {
  int n, i, j, opcion;
  bool cambiar;
  Estudiante lista[50], aux;
  cout << "Cuantos estudiantes: ";
  cin >> n;
  for (i = 0; i < n; i++) {
    cout << "Apellido, codigo y nota: ";
    cin.width(30);
    cin >> lista[i].apellido >> lista[i].codigo >> lista[i].nota;
  }
  cout << "Ordenar por 1) Apellido 2) Nota 3) Codigo: ";
  cin >> opcion;
  for (i = 0; i < n - 1; i++) {
    for (j = 0; j < n - 1 - i; j++) {
      cambiar = false;
      if (opcion == 1 && comparar(lista[j].apellido, lista[j + 1].apellido) > 0) {
        cambiar = true;
      }
      if (opcion == 2 && lista[j].nota < lista[j + 1].nota) {
        cambiar = true;
      }
      if (opcion == 3 && lista[j].codigo > lista[j + 1].codigo) {
        cambiar = true;
      }
      if (cambiar) {
        aux = lista[j];
        lista[j] = lista[j + 1];
        lista[j + 1] = aux;
      }
    }
  }
  for (i = 0; i < n; i++) {
    cout << lista[i].apellido << " " << lista[i].codigo << " " << lista[i].nota << endl;
  }
  return 0;
}
