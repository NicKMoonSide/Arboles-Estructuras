#ifndef LIBRO_H
#define LIBRO_H

#include <iostream>
#include <string>

// Nivel 1: representa un libro con sus datos basicos
class Libro {
private:
    int codigo;
    std::string titulo;
    std::string autor;

public:
    Libro();
    Libro(int codigo, const std::string& titulo, const std::string& autor);

    // Getters de solo lectura
    int getCodigo() const;
    const std::string& getTitulo() const;
    const std::string& getAutor() const;

    // Setters para modificar atributos
    void setCodigo(int codigo);
    void setTitulo(const std::string& titulo);
    void setAutor(const std::string& autor);

    void mostrar() const;
};

#endif
