#include <iostream>
#include "Biblioteca.h"

using namespace std;

int main() {
    Biblioteca b;

    // Registro inicial de libros en el catalogo
    b.registrarLibro(Libro(105, "Estructuras de datos", "Joyanes Aguilar"));
    b.registrarLibro(Libro(102, "Programacion en C++", "Deitel"));
    b.registrarLibro(Libro(108, "Redes de computadores", "Tanenbaum"));
    b.registrarLibro(Libro(101, "Fundamentos de programacion", "Cairo"));
    b.registrarLibro(Libro(103, "Bases de datos", "Silberschatz"));
    b.registrarLibro(Libro(106, "Ingenieria de software", "Pressman"));
    b.registrarLibro(Libro(110, "Inteligencia artificial", "Russell"));

    // Libros adicionales propuestos por el equipo
    b.registrarLibro(Libro(104, "Compiladores", "Aho"));
    b.registrarLibro(Libro(111, "Arquitectura de computadoras", "Stallings"));
    b.registrarLibro(Libro(112, "Seguridad informatica", "Pfleeger"));

    // Pruebas de consulta (existente e inexistente)
    b.consultarLibro(103);
    b.consultarLibro(109);

    // Control de codigos duplicados
    cout << boolalpha;
    cout << "Registro 107 (nuevo): " << b.registrarLibro(Libro(107, "Sistemas operativos", "Stallings")) << endl;
    cout << "Registro 105 (duplicado): " << b.registrarLibro(Libro(105, "Libro repetido", "Autor X")) << endl;

    // Catalogo ordenado y conteo total
    b.mostrarCatalogo();
    cout << "Total de libros registrados: " << b.contarLibros() << endl;

    return 0;
}
