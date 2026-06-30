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

// Suma dos complejos
Complejo Complejo::suma(Complejo &c) {
    return Complejo(real + c.getReal(),
                    imaginario + c.getImaginario());
}

// Multiplicación de complejos
Complejo Complejo::multiplicacion(Complejo &c) {

    double nuevoReal =
        real * c.getReal() -
        imaginario * c.getImaginario();

    double nuevoImaginario =
        real * c.getImaginario() +
        imaginario * c.getReal();

    return Complejo(nuevoReal, nuevoImaginario);
}

// Multiplicación por escalar
Complejo Complejo::multiEscalar(double x) {
    return Complejo(real * x,
                    imaginario * x);
}

// Imprimir
void Complejo::imprime() {

    cout << "(" << real;

    if(imaginario >= 0)
        cout << " + " << imaginario << "i)";
    else
        cout << " - " << -imaginario << "i)";

    cout << endl;
}