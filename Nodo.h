#ifndef NODO_H
#define NODO_H

class Nodo {
private:
    int dato;
    Nodo* izquierdo;
    Nodo* derecho;

public:
    // Constructor
    Nodo(int valor);

    // Getters
    int getDato() const;
    Nodo* getIzquierdo() const;
    Nodo* getDerecho() const;

    // Setters
    void setIzquierdo(Nodo* nodo);
    void setDerecho(Nodo* nodo);
};

#endif // NODO_H}