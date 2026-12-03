#include "Libro.h"

using namespace std;

// Constructor vacio por defecto
Libro::Libro() {
    codigo = 0;
    titulo = "";
    autor = "";
}

// Constructor con todos los datos del libro
Libro::Libro(int codigo, const string& titulo, const string& autor) {
    this->codigo = codigo;
    this->titulo = titulo;
    this->autor = autor;
}

int Libro::getCodigo() const {
    return codigo;
}

const string& Libro::getTitulo() const {
    return titulo;
}

const string& Libro::getAutor() const {
    return autor;
}

void Libro::setCodigo(int codigo) {
    this->codigo = codigo;
}

void Libro::setTitulo(const string& titulo) {
    this->titulo = titulo;
}

void Libro::setAutor(const string& autor) {
    this->autor = autor;
}

// Imprime los datos del libro en una linea
void Libro::mostrar() const {
    cout << "Codigo: " << codigo << " | Titulo: " << titulo << " | Autor: " << autor << endl;
}
