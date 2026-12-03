#ifndef BIBLIOTECA_H
#define BIBLIOTECA_H

#include "ArbolBinarioBusqueda.h"

// Nivel 4: maneja las reglas de negocio usando el arbol por dentro
class Biblioteca {
private:
    ArbolBinarioBusqueda catalogo;

public:
    bool registrarLibro(TipoDato libro);
    void consultarLibro(int codigo);
    void mostrarCatalogo() const;
    int contarLibros() const;
};

#endif
