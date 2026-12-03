#ifndef NODO_H
#define NODO_H

#include "Libro.h"

// Alias para que el nodo guarde objetos Libro en lugar de int
typedef Libro TipoDato;

// Nivel 2: caja del arbol con el dato y dos punteros hijos
class Nodo {
private:
    TipoDato dato;
    Nodo* izquierdo;
    Nodo* derecho;

public:
    Nodo();
    Nodo(TipoDato valor);
    Nodo(TipoDato valor, Nodo* izq, Nodo* der);

    void setDato(TipoDato valor);
    void setIzquierdo(Nodo* izq);
    void setDerecho(Nodo* der);

    TipoDato getDato() const;
    Nodo* getIzquierdo() const;
    Nodo* getDerecho() const;
};

#endif
