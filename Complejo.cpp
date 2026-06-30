#include "Complejo.hpp"
#include <iostream>

using namespace std;

// Constructor por default
Complejo::Complejo() {
    real = 0;
    imaginario = 0;
}

// Constructor con parámetros
Complejo::Complejo(double r, double i) {
    real = r;
    imaginario = i;
}

// Getter de real
double Complejo::getReal() const {
    return real;
}

// Setter de real
void Complejo::setReal(double r) {
    real = r;
}

// Getter de imaginario
double Complejo::getImaginario() const {
    return imaginario;
}

// Setter de imaginario
void Complejo::setImaginario(double i) {
    imaginario = i;
}

// Agregar otro complejo a este
void Complejo::agregar(Complejo &c) {
    real += c.getReal();
    imaginario += c.getImaginario();
}

// Regresa el conjugado
Complejo Complejo::conjugado() {
    return Complejo(real, -imaginario);
}