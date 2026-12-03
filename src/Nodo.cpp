#include "Nodo.h"

// Constructor por defecto: libro vacio y punteros en nullptr
Nodo::Nodo() {
    dato = Libro();
    izquierdo = nullptr;
    derecho = nullptr;
}

// Constructor con un libro inicial
Nodo::Nodo(TipoDato valor) {
    dato = valor;
    izquierdo = nullptr;
    derecho = nullptr;
}

// Constructor con libro y enlaces a hijos
Nodo::Nodo(TipoDato valor, Nodo* izq, Nodo* der) {
    dato = valor;
    izquierdo = izq;
    derecho = der;
}

void Nodo::setDato(TipoDato valor) {
    dato = valor;
}

void Nodo::setIzquierdo(Nodo* izq) {
    izquierdo = izq;
}

void Nodo::setDerecho(Nodo* der) {
    derecho = der;
}

TipoDato Nodo::getDato() const {
    return dato;
}

Nodo* Nodo::getIzquierdo() const {
    return izquierdo;
}

Nodo* Nodo::getDerecho() const {
    return derecho;
}
