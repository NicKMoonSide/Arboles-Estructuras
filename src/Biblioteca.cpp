#include <iostream>
#include "Biblioteca.h"

using namespace std;

// Valida que no se repita el codigo antes de guardar el libro
bool Biblioteca::registrarLibro(TipoDato libro) {
    if (catalogo.buscar(libro.getCodigo()) != nullptr) {
        return false;
    }
    catalogo.insertar(libro);
    return true;
}

// Busca por codigo y muestra el libro si existe
void Biblioteca::consultarLibro(int codigo) {
    Nodo* encontrado = catalogo.buscar(codigo);
    if (encontrado != nullptr) {
        cout << "Libro encontrado:" << endl;
        encontrado->getDato().mostrar();
    } else {
        cout << "No existe un libro con el codigo " << codigo << endl;
    }
}

// Muestra todo el catalogo ordenado de menor a mayor
void Biblioteca::mostrarCatalogo() const {
    if (catalogo.estaVacio()) {
        cout << "El catalogo esta vacio" << endl;
        return;
    }
    cout << endl;
    cout << "--- CATALOGO DE BIBLIOTECA ---" << endl;
    catalogo.mostrarInorden();
}

int Biblioteca::contarLibros() const {
    return catalogo.contarLibros();
}
