# Arboles-Estructuras

Diseño de una Biblioteca sobre un Árbol Binario de Búsqueda (ABB) como TDA en C++.

El catálogo guarda libros ordenados por su código. Cada código es único: si se intenta registrar uno repetido, el registro se rechaza.

## Estructura del proyecto

```
Arboles-Estructuras/
├── README.md
└── src/
    ├── Libro.h / Libro.cpp                           Nivel 1
    ├── Nodo.h / Nodo.cpp                             Nivel 2
    ├── ArbolBinarioBusqueda.h / .cpp                 Nivel 3
    ├── Biblioteca.h / Biblioteca.cpp                 Nivel 4
    └── main.cpp                                      Programa de prueba
```

## Arquitectura por niveles

Cada nivel usa solo el nivel inferior.

```
main  ->  Biblioteca  ->  ArbolBinarioBusqueda  ->  Nodo  ->  Libro
```

| Nivel | Clase | Responsabilidad |
|-------|-------|-----------------|
| 1 | `Libro` | Datos del libro: `codigo` (int), `titulo` y `autor` (string). Getters, setters y `mostrar()`. |
| 2 | `Nodo` | Contiene un `TipoDato` (alias de `Libro`) y punteros `izquierdo` y `derecho`. |
| 3 | `ArbolBinarioBusqueda` | Inserta y busca por código, recorre el árbol y cuenta nodos. Libera la memoria en el destructor. |
| 4 | `Biblioteca` | Reglas de negocio: valida códigos duplicados y expone el catálogo. |

## API

### `Libro`
- `Libro()` y `Libro(int codigo, string titulo, string autor)`
- `getCodigo()`, `getTitulo()`, `getAutor()`
- `setCodigo()`, `setTitulo()`, `setAutor()`
- `mostrar()`: imprime `Codigo: ... | Titulo: ... | Autor: ...`

### `Nodo`
- Constructores: vacío, con dato, y con dato más hijos.
- `getDato()`, `getIzquierdo()`, `getDerecho()`
- `setDato()`, `setIzquierdo()`, `setDerecho()`

### `ArbolBinarioBusqueda`
| Método | Descripción |
|--------|-------------|
| `insertar(TipoDato)` | Menores a la izquierda, mayores a la derecha. Ignora códigos repetidos. |
| `buscar(int codigo)` | Devuelve el `Nodo*` o `nullptr`. |
| `mostrarInorden()` | Izquierda, raíz, derecha. Imprime ordenado por código. |
| `mostrarPreorden()` | Raíz, izquierda, derecha. |
| `mostrarPostorden()` | Izquierda, derecha, raíz. |
| `contarLibros()` | Número de nodos. |
| `estaVacio()`, `getRaiz()`, `setRaiz()` | Acceso y estado de la raíz. |

### `Biblioteca`
| Método | Descripción |
|--------|-------------|
| `registrarLibro(Libro)` | Devuelve `true` si lo guarda y `false` si el código ya existe. |
| `consultarLibro(int codigo)` | Muestra el libro o avisa que no existe. |
| `mostrarCatalogo()` | Lista el catálogo en orden ascendente de código. |
| `contarLibros()` | Total de libros registrados. |

## Complejidad

| Operación | Promedio | Peor caso (árbol degenerado) |
|-----------|----------|------------------------------|
| Insertar / buscar | O(log n) | O(n) |
| Recorridos y conteo | O(n) | O(n) |

El árbol no se autobalancea. Si los códigos se insertan ya ordenados, se comporta como una lista enlazada.

## Compilación y ejecución

Requiere un compilador C++ (por ejemplo `g++`). Desde la carpeta `src`:

```bash
g++ -o main main.cpp Libro.cpp Nodo.cpp ArbolBinarioBusqueda.cpp Biblioteca.cpp
./main
```

## Qué hace `main.cpp`

1. Registra 10 libros con códigos del 101 al 112 (sin el 107 ni el 109).
2. Consulta el código 103 (existe) y el 109 (no existe).
3. Registra el 107 (nuevo, devuelve `true`) e intenta registrar el 105 (duplicado, devuelve `false`).
4. Muestra el catálogo ordenado y el total de libros (11).
