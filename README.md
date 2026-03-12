*This project has been created as part of the 42 curriculum by carltruj.*

# push_swap

## Descripción

`push_swap` es un programa que ordena una pila de números enteros utilizando un conjunto limitado de operaciones y tratando de hacerlo con el menor número posible de movimientos.

El programa recibe una lista de números como argumentos y debe imprimir en la salida estándar la secuencia de operaciones necesarias para ordenar los números en orden ascendente.

Durante la ejecución se utilizan dos pilas:

- **Pila A** – contiene inicialmente todos los números.
- **Pila B** – se usa como pila auxiliar para ayudar en el proceso de ordenación.

Este proyecto se centra en el diseño de algoritmos eficientes, el uso de estructuras de datos (listas enlazadas) y la optimización del número de operaciones necesarias para ordenar los datos.

Para pilas pequeñas se utiliza una estrategia de ordenación simple, mientras que para pilas grandes se utiliza un método basado en **indexación y distribución por rangos (chunk/butterfly)** inspirado en técnicas como radix sort.

## Instrucciones

### Compilación

Clona el repositorio y compila el programa utilizando `make`:

```bash
git clone <repository_url>
cd push_swap
make

Esto generará el ejecutable:

push_swap
Ejecución

Puedes ejecutar el programa pasando números como argumentos:

./push_swap 3 2 1

Ejemplo de salida:

sa
rra

También puedes pasar los números como una cadena entre comillas:

./push_swap "3 2 1 5 4"

El programa imprimirá la secuencia de operaciones necesarias para ordenar los números.

Limpieza de archivos

Eliminar archivos objeto:

make clean

Eliminar archivos objeto y el ejecutable:

make fclean

Recompilar todo el proyecto:

make re
Características

Parseo de argumentos incluyendo números separados por espacios en una cadena.

Detección de errores como:

caracteres inválidos

duplicados

overflow de enteros

Implementación de pilas mediante listas enlazadas.

Sistema de indexación de valores para facilitar la ordenación.

Ordenación optimizada para pilas pequeñas (hasta 5 números).

Estrategia de ordenación para pilas grandes basada en distribución por rangos.

Liberación correcta de memoria para evitar fugas.

Algoritmo

El programa utiliza dos estrategias principales dependiendo del tamaño de la pila.

Ordenación para pilas pequeñas (≤ 5 elementos)

Para conjuntos pequeños de datos se utiliza una estrategia específica basada en:

comparaciones directas entre elementos

rotaciones mínimas

uso temporal de la pila B

Esto permite ordenar hasta cinco elementos con muy pocas operaciones.

Ordenación para pilas grandes

Para pilas más grandes se utiliza una estrategia basada en indexación y distribución en rangos:

A cada número se le asigna un índice basado en su posición en el orden final.

Los elementos se van moviendo de A a B dependiendo de su índice.

La pila B se rota para mantener cierto orden interno.

Finalmente los elementos se devuelven de B a A empezando por el índice más grande.

Este método reduce significativamente el número total de operaciones necesarias para ordenar listas grandes.

Estructura del proyecto
push_swap/
│
├── main.c
├── ops.c
├── sort.c
├── parse.c
├── utils.c
├── funtions.c
├── push_swap.h
├── Makefile

Descripción de los componentes principales:

main.c – punto de entrada del programa y control del flujo principal.

parse.c – procesamiento de argumentos, validación y creación de la pila.

ops.c – implementación de las operaciones de pila.

sort.c – algoritmos de ordenación para diferentes tamaños de pila.

utils.c – funciones auxiliares (atoi, gestión de listas, manejo de errores).

funtions.c – implementación de ft_split.

push_swap.h – definiciones de estructuras y prototipos de funciones.

Makefile – reglas de compilación del proyecto.

Recursos
Documentación y referencias

Para la realización de este proyecto se consultaron recursos relacionados con:

documentación del proyecto push_swap de 42

conceptos de algoritmos de ordenación

estructura de datos listas enlazadas

estrategias de optimización para ordenación con operaciones limitadas

Uso de Inteligencia Artificial

Se utilizaron herramientas de inteligencia artificial durante el desarrollo del proyecto para:

aclarar conceptos teóricos sobre algoritmos de ordenación

resolver dudas conceptuales relacionadas con estructuras de datos

ayudar en la organización y redacción del archivo README

La implementación principal del algoritmo, la lógica del programa y el código fuente fueron desarrollados y comprendidos por el autor del proyecto.