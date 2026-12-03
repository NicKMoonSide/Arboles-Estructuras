#ifndef LIBRO_H
#define LIBRO_H

#include <iostream>
#include <string>

using namespace std;

// Nivel 1: representa un libro con sus datos basicos
class Libro {
private:
    int codigo;
    string titulo;
    string autor;

public:
    Libro();
    Libro(int codigo, string titulo, string autor);

    // Getters de solo lectura
    int getCodigo() const;
    string getTitulo() const;
    string getAutor() const;

    // Setters para modificar atributos
    void setCodigo(int codigo);
    void setTitulo(string titulo);
    void setAutor(string autor);

    void mostrar() const;
};

#endif
