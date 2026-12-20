#include <iostream>

namespace hfu {
      void task1d() {
            std::cout << "------------- Aufgabe 1 d) ---------------" << std::endl;
            std::cout << "Nein, nicht ohne Änderung. Das Template ruft über isGreater den Operator > auf." << std::endl;
            std::cout << "City hat keinen operator >, deshalb meldet der Compiler einen Fehler, sobald sort mit T = City instanziiert wird." << std::endl;
            std::cout << "" << std::endl;
      }
}