#ifndef ARBOLBINARIO_H
#define ARBOLBINARIO_H

#include "Nodo.h"

class ArbolBinario {
private:
    Nodo* raiz;

    // Metodos auxiliares recursivos (Privados)
    void insertarRecursivo(Nodo* actual, int valor);
    void inOrdenRecursivo(Nodo* nodo) const;
    void destruirRecursivo(Nodo* nodo);
    
    // NUEVO: Metodo recursivo para ver el arbol
    void mostrarGraficamenteRecursivo(Nodo* nodo, int espacio) const;

public:
    // Constructor y Destructor
    ArbolBinario();
    ~ArbolBinario();

    // Metodos publicos (Interfaz)
    void insertar(int valor);
    void mostrar() const;
    
    // NUEVO: Metodo publico para ver el arbol
    void mostrarGraficamente() const;
};

#endif // ARBOLBINARIO_H