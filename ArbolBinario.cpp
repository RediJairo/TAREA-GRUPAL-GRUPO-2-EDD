#include <iostream>
#include <iomanip>
#include "ArbolBinario.h"

// Constructor
ArbolBinario::ArbolBinario() : raiz(nullptr) {}

// Destructor
ArbolBinario::~ArbolBinario() {
    destruirRecursivo(raiz);
}

void ArbolBinario::destruirRecursivo(Nodo* nodo) {
    if (nodo != nullptr) {
        destruirRecursivo(nodo->getIzquierdo());
        destruirRecursivo(nodo->getDerecho());
        delete nodo;
    }
}

void ArbolBinario::insertar(int valor) {
    if (raiz == nullptr) {
        raiz = new Nodo(valor);
    } else {
        insertarRecursivo(raiz, valor);
    }
}

void ArbolBinario::insertarRecursivo(Nodo* actual, int valor) {
    if (valor == actual->getDato()) {
        return; // Sin duplicados
    }

    if (valor < actual->getDato()) {
        if (actual->getIzquierdo() == nullptr) {
            actual->setIzquierdo(new Nodo(valor));
        } else {
            insertarRecursivo(actual->getIzquierdo(), valor);
        }
    } else {
        if (actual->getDerecho() == nullptr) {
            actual->setDerecho(new Nodo(valor));
        } else {
            insertarRecursivo(actual->getDerecho(), valor);
        }
    }
}

void ArbolBinario::mostrar() const {
    std::cout << "Arbol in-order: ";
    if (raiz == nullptr) {
        std::cout << "(Vacio)";
    } else {
        inOrdenRecursivo(raiz);
    }
    std::cout << std::endl;
}

void ArbolBinario::inOrdenRecursivo(Nodo* nodo) const {
    if (nodo != nullptr) {
        inOrdenRecursivo(nodo->getIzquierdo());
        std::cout << nodo->getDato() << " ";
        inOrdenRecursivo(nodo->getDerecho());
    }
}

// ======================================
// VISUALIZACION GRAFICA (C++ 17 Style)
// ======================================

void ArbolBinario::mostrarGraficamente() const {
    if (raiz == nullptr) {
        std::cout << "(El arbol esta vacio)" << std::endl;
        return;
    }
    std::cout << "\n--- REPRESENTACION GRAFICA ---\n" << std::endl;
    mostrarGraficamenteRecursivo(raiz, 0);
    std::cout << "\n------------------------------------------------------------\n" << std::endl;
}

void ArbolBinario::mostrarGraficamenteRecursivo(Nodo* nodo, int espacio) const {
    // Caso base
    if (nodo == nullptr)
        return;

    // Distancia entre niveles
    int COUNT = 8;
    
    // Aumentar distancia para el siguiente nivel
    espacio += COUNT;

    // 1. Procesar hijo DERECHO primero (para que salga arriba visualmente)
    mostrarGraficamenteRecursivo(nodo->getDerecho(), espacio);

    // 2. Imprimir el nodo actual despues del espacio necesario
    std::cout << std::endl;
    // Bucle simple para espacios (compatible con cualquier C++)
    for (int i = COUNT; i < espacio; i++) {
        std::cout << " ";
    }
    
    // Dibujo del dato
    std::cout << "[" << nodo->getDato() << "]" << std::endl;

    // 3. Procesar hijo IZQUIERDO (para que salga abajo)
    mostrarGraficamenteRecursivo(nodo->getIzquierdo(), espacio);
}

