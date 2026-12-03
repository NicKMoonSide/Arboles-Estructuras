#ifndef ARBOL_BINARIO_BUSQUEDA_H
#define ARBOL_BINARIO_BUSQUEDA_H

#include "Nodo.h"

// Nivel 3: estructura ABB que ordena y busca libros por codigo
class ArbolBinarioBusqueda {
private:
    Nodo* raiz;

    // Metodos recursivos internos
    Nodo* insertarRecursivo(Nodo* n, TipoDato valor);
    Nodo* buscarRecursivo(Nodo* n, int codigo);
    void inordenRecursivo(Nodo* n) const;
    void preordenRecursivo(Nodo* n) const;
    void postordenRecursivo(Nodo* n) const;
    int contarRecursivo(Nodo* n) const;
    void destruirRecursivo(Nodo* n);

public:
    ArbolBinarioBusqueda();
    ~ArbolBinarioBusqueda();

    void setRaiz(Nodo* r);
    Nodo* getRaiz();

    bool estaVacio() const;
    void insertar(TipoDato valor);
    Nodo* buscar(int codigo);

    // Recorridos del arbol
    void mostrarInorden() const;
    void mostrarPreorden() const;
    void mostrarPostorden() const;
    int contarLibros() const;
};

#endif
