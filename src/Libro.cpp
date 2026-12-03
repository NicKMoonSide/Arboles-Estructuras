#include "Libro.h"

// Constructor vacio por defecto
Libro::Libro() {
    codigo = 0;
    titulo = "";
    autor = "";
}

// Constructor con todos los datos del libro
Libro::Libro(int codigo, string titulo, string autor) {
    this->codigo = codigo;
    this->titulo = titulo;
    this->autor = autor;
}

int Libro::getCodigo() const {
    return codigo;
}

string Libro::getTitulo() const {
    return titulo;
}

string Libro::getAutor() const {
    return autor;
}

void Libro::setCodigo(int codigo) {
    this->codigo = codigo;
}

void Libro::setTitulo(string titulo) {
    this->titulo = titulo;
}

void Libro::setAutor(string autor) {
    this->autor = autor;
}

// Imprime los datos del libro en una linea
void Libro::mostrar() const {
    cout << "Codigo: " << codigo << " | Titulo: " << titulo << " | Autor: " << autor << endl;
}
