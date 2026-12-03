#include <iostream>
#include "ArbolBinarioBusqueda.h"

using namespace std;

// Inicia el arbol vacio
ArbolBinarioBusqueda::ArbolBinarioBusqueda() {
    raiz = nullptr;
}

// Libera toda la memoria al destruir el arbol
ArbolBinarioBusqueda::~ArbolBinarioBusqueda() {
    destruirRecursivo(raiz);
}

// Borra en postorden: primero hijos, luego el padre
void ArbolBinarioBusqueda::destruirRecursivo(Nodo* n) {
    if (n != nullptr) {
        destruirRecursivo(n->getIzquierdo());
        destruirRecursivo(n->getDerecho());
        delete n;
    }
}

void ArbolBinarioBusqueda::setRaiz(Nodo* r) {
    raiz = r;
}

Nodo* ArbolBinarioBusqueda::getRaiz() {
    return raiz;
}

bool ArbolBinarioBusqueda::estaVacio() const {
    return raiz == nullptr;
}

void ArbolBinarioBusqueda::insertar(TipoDato valor) {
    raiz = insertarRecursivo(raiz, valor);
}

// Inserta ordenando por codigo: menores a la izquierda, mayores a la derecha
Nodo* ArbolBinarioBusqueda::insertarRecursivo(Nodo* n, TipoDato valor) {
    if (n == nullptr) {
        return new Nodo(valor);
    }

    if (valor.getCodigo() < n->getDato().getCodigo()) {
        n->setIzquierdo(insertarRecursivo(n->getIzquierdo(), valor));
    } else if (valor.getCodigo() > n->getDato().getCodigo()) {
        n->setDerecho(insertarRecursivo(n->getDerecho(), valor));
    }
    return n;
}

Nodo* ArbolBinarioBusqueda::buscar(int codigo) {
    return buscarRecursivo(raiz, codigo);
}

// Busca un libro comparando su codigo
Nodo* ArbolBinarioBusqueda::buscarRecursivo(Nodo* n, int codigo) {
    if (n == nullptr) {
        return nullptr;
    }
    if (codigo == n->getDato().getCodigo()) {
        return n;
    }
    if (codigo < n->getDato().getCodigo()) {
        return buscarRecursivo(n->getIzquierdo(), codigo);
    }
    return buscarRecursivo(n->getDerecho(), codigo);
}

void ArbolBinarioBusqueda::mostrarInorden() const {
    inordenRecursivo(raiz);
}

// Izquierda -> Raiz -> Derecha (imprime ordenado por codigo)
void ArbolBinarioBusqueda::inordenRecursivo(Nodo* n) const {
    if (n != nullptr) {
        inordenRecursivo(n->getIzquierdo());
        n->getDato().mostrar();
        inordenRecursivo(n->getDerecho());
    }
}

void ArbolBinarioBusqueda::mostrarPreorden() const {
    preordenRecursivo(raiz);
}

// Raiz -> Izquierda -> Derecha
void ArbolBinarioBusqueda::preordenRecursivo(Nodo* n) const {
    if (n != nullptr) {
        n->getDato().mostrar();
        preordenRecursivo(n->getIzquierdo());
        preordenRecursivo(n->getDerecho());
    }
}

void ArbolBinarioBusqueda::mostrarPostorden() const {
    postordenRecursivo(raiz);
}

// Izquierda -> Derecha -> Raiz
void ArbolBinarioBusqueda::postordenRecursivo(Nodo* n) const {
    if (n != nullptr) {
        postordenRecursivo(n->getIzquierdo());
        postordenRecursivo(n->getDerecho());
        n->getDato().mostrar();
    }
}

int ArbolBinarioBusqueda::contarLibros() const {
    return contarRecursivo(raiz);
}

// Cuenta cuantos nodos hay en el arbol
int ArbolBinarioBusqueda::contarRecursivo(Nodo* n) const {
    if (n == nullptr) {
        return 0;
    }
    return 1 + contarRecursivo(n->getIzquierdo()) + contarRecursivo(n->getDerecho());
}
