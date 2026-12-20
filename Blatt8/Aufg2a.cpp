#include <iostream>

void testCity(); // Deklaration

namespace hfu {
      void task2a() {
            std::cout << "------------- Aufgabe 2 a) ---------------" << std::endl;
            testCity(); // Aufruf
            std::cout << "Der Destruktor fällt weg, da unique_ptr automatisch den Speicher wieder frei gibt." << std::endl;
            std::cout << "Kopierkonstruktor und Zuweisungsoperator bleiben bestehen," << std::endl;
            std::cout << "da uniqe_ptr nicht kopierbar ist und der Compiler sie nicht selbst erzeugen kann." << std::endl;
            std::cout << "" << std::endl;
      }
}