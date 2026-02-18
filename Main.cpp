#include <iostream>
#include "ArbolBinario.h"

int main() {
    // --- INFORMACION DEL GRUPO ---
    std::cout << "========================================" << std::endl;
    std::cout << "TAREA GRUPAL: ARBOL BINARIO (C++ POO)" << std::endl;
    std::cout << "INTEGRANTES:" << std::endl;
    std::cout << "1. C#- [CERVANTES PACHACAMAC, JAIRO DANIEL]" << std::endl;
    std::cout << "2. [ALAYO COTRINA, MIGUEL ALEJANDRO]" << std::endl;
    std::cout << "3. [ESPINOZA GONZALES, MICAEL MARIO AMIR]" << std::endl;
    std::cout << "4. [GARCIA CHALLCO, JUAN JAVIER]" << std::endl;
    std::cout << "5. [QUISPE GONZALES, RODRIGO SEBASTIAN]" << std::endl;
    std::cout << "6. [CARRASCO MACEDO, CARLOS JOEL]" << std::endl;
    std::cout << "========================================" << std::endl;

    ArbolBinario arbol;

    // Datos de prueba
    int datos[] = {50, 30, 20, 40, 70, 60, 80, 30};
    int tamano = sizeof(datos) / sizeof(datos[0]);

    std::cout << "\n[1] Insertando datos al Arbol Binario..." << std::endl;
    for (int i = 0; i < tamano; i++) {
        std::cout << "-> Insertando: " << datos[i] << std::endl;
        arbol.insertar(datos[i]);
    }

    std::cout << "\n[2] Mostrando recorrido In-Order (Menor a Mayor):" << std::endl;
    arbol.mostrar(); 

    std::cout << "\n[3] Mostrando Estructura Grafica:" << std::endl;
    arbol.mostrarGraficamente();

    std::cout << "\nPresione cualquier tecla para salir..." << std::endl;

    return 0;
}