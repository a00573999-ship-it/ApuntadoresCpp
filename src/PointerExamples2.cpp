/**
 * @file PointerExamples2.cpp
 * @brief Implementación modificada de los demos de apuntadores.
 * @date 2025-05-25
 * @author Camilo Duque
 * @details Versión modificada de PointerExamples para experimentar con cambios.
 */

#include "PointerExamples2.h"

#include <cassert>
#include <iostream>

// Demo 1: Apuntador básico
void PointerExamples2::demoBasicPointer() {
    std::cout << "\n--- Demo 1 (v2): Apuntador básico ---\n";
    int x = 10;
    int* p = &x;
    std::cout << "Valor de x: " << x << "\n";
    std::cout << "Dirección de x (&x): " << &x << "\n";
    std::cout << "Valor de p (debe ser &x): " << p << "\n";
    std::cout << "Desreferencia *p: " << *p << "\n";
}

// Demo 2: Puntero nulo
void PointerExamples2::demoNullPointer() {
    std::cout << "\n--- Demo 2 (v2): Puntero nulo ---\n";
    int* p = nullptr;
    if (p) {
        std::cout << "*p = " << *p << "\n";
    } else {
        std::cout << "p es nullptr, no se puede desreferenciar.\n";
    }
}

// Demo 3: Aritmética de apuntadores
void PointerExamples2::demoPointerArithmetic() {
    std::cout << "\n--- Demo 3 (v2): Aritmética de apuntadores ---\n";
    int arr[5] = {5, 10, 15, 20, 25};
    int* p = arr;  // &arr[0]
    for (int i = 0; i < 5; ++i) {
        std::cout << "arr[" << i << "] = " << *(p + i) << "\n";
    }
}

// Función auxiliar para Demo 4
static int suma2(int a, int b) { return a + b; }

// Demo 4: Puntero a función
void PointerExamples2::demoFunctionPointer() {
    std::cout << "\n--- Demo 4 (v2): Puntero a función ---\n";
    int (*op)(int, int) = &suma2;
    int resultado = op(3, 4);
    std::cout << "resultado = suma(3,4) vía puntero: " << resultado << "\n";
    assert(resultado == 7);
}

// Clase auxiliar para Demo 5
class DemoClass2 {
   public:
    void greet(const char* name) {
        std::cout << "Hola, " << name << " desde DemoClass2!\n";
    }
};

// Demo 5: Puntero a miembro de clase
void PointerExamples2::demoMemberPointer() {
    std::cout << "\n--- Demo 5 (v2): Puntero a miembro de clase ---\n";
    DemoClass2 obj;
    void (DemoClass2::*pm)(const char*) = &DemoClass2::greet;
    (obj.*pm)("C++ Developer");
}

// Clases para Demo 6
struct Base2 {
    virtual void whoAmI() { std::cout << "Soy Base2\n"; }
    virtual ~Base2() = default;
};

struct Derived2 : Base2 {
    void whoAmI() override { std::cout << "Soy Derived2\n"; }
};

// Demo 6: Polimorfismo con apuntadores
void PointerExamples2::demoPolymorphism() {
    std::cout << "\n--- Demo 6 (v2): Polimorfismo con apuntadores ---\n";
    Base2* b = new Derived2();
    b->whoAmI();  // debe invocar Derived2::whoAmI()
    delete b;
}
