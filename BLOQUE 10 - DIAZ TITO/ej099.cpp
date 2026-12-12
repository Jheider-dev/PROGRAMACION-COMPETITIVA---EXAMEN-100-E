// Ejercicio 99: Lista enlazada simple
// CORRECCION: Al salir, los nodos que quedaban en la lista nunca se liberaban (fuga de memoria). Ahora se liberan antes de terminar. Ademas se cambio NULL por nullptr para no depender de otras librerias (solo <iostream>).
#include <iostream>
using namespace std;

struct Nodo {
  int dato;
  Nodo *siguiente;
};

Nodo *inicio = nullptr;

void insertar(int valor) {
  Nodo *nuevo = new Nodo;
  nuevo->dato = valor;
  nuevo->siguiente = nullptr;
  if (inicio == nullptr) {
    inicio = nuevo;
  } else {
    Nodo *actual = inicio;
    while (actual->siguiente != nullptr) {
      actual = actual->siguiente;
    }
    actual->siguiente = nuevo;
  }
}

void eliminar(int valor) {
  Nodo *actual = inicio;
  Nodo *anterior = nullptr;
  while (actual != nullptr && actual->dato != valor) {
    anterior = actual;
    actual = actual->siguiente;
  }
  if (actual == nullptr) {
    cout << "No se encontro el dato" << endl;
    return;
  }
  if (anterior == nullptr) {
    inicio = actual->siguiente;
  } else {
    anterior->siguiente = actual->siguiente;
  }
  delete actual;
}

void mostrar() {
  Nodo *actual = inicio;
  while (actual != nullptr) {
    cout << actual->dato << " ";
    actual = actual->siguiente;
  }
  cout << endl;
}

int main() {
  int opcion, valor;
  do {
    cout << "1) Insertar 2) Eliminar 3) Mostrar 4) Salir: ";
    cin >> opcion;
    if (opcion == 1) {
      cout << "Valor: ";
      cin >> valor;
      insertar(valor);
    } else if (opcion == 2) {
      cout << "Valor a eliminar: ";
      cin >> valor;
      eliminar(valor);
    } else if (opcion == 3) {
      mostrar();
    }
  } while (opcion != 4);
  while (inicio != nullptr) {
    Nodo *sig = inicio->siguiente;
    delete inicio;
    inicio = sig;
  }
  return 0;
}
