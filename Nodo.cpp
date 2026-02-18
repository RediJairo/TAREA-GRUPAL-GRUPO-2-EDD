#include "Nodo.h"

// Implementacion del Constructor
Nodo::Nodo(int valor) : dato(valor), izquierdo(nullptr), derecho(nullptr) {}

// Implementacion de Getters
int Nodo::getDato() const {
    return dato;
}

Nodo* Nodo::getIzquierdo() const {
    return izquierdo;
}

Nodo* Nodo::getDerecho() const {
    return derecho;
}

// Implementacion de Setters
void Nodo::setIzquierdo(Nodo* nodo) {
    izquierdo = nodo;
}

void Nodo::setDerecho(Nodo* nodo) {
    derecho = nodo;
}