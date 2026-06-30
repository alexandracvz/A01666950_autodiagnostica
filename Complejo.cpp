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