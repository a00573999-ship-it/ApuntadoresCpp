/**
 * @file main.cpp
 * @brief Punto de entrada para ejecutar los demos de apuntadores.
 * @date 2025-05-25
 * @author Camilo Duque
 * @details Este archivo contiene la función main que ejecuta los demos de
 * apuntadores.
 * @details Los demos incluyen ejemplos de apuntadores básicos, punteros nulos,
 * aritmética de apuntadores, punteros a funciones, punteros a miembros de clase
 * y polimorfismo con apuntadores.
 * @details Cada demo se encuentra en la clase PointerExamples y se ejecuta de
 * forma secuencial.
 * @details Se utiliza la biblioteca estándar de C++ para la entrada/salida y
 * aserciones.
 */

#include "PointerExamples.h"
#include "PointerExamples2.h"

int main() {
    // --- Versión original ---
    PointerExamples::demoBasicPointer();
    PointerExamples::demoNullPointer();
    PointerExamples::demoPointerArithmetic();
    PointerExamples::demoFunctionPointer();
    PointerExamples::demoMemberPointer();
    PointerExamples::demoPolymorphism();

    // --- Versión modificada ---
    PointerExamples2::demoBasicPointer();
    PointerExamples2::demoNullPointer();
    PointerExamples2::demoPointerArithmetic();
    PointerExamples2::demoFunctionPointer();
    PointerExamples2::demoMemberPointer();
    PointerExamples2::demoPolymorphism();

    return 0;
}
