#include <iostream>

namespace hfu {
      void task2b() {
            std::cout << "------------- Aufgabe 2 b) ---------------" << std::endl;
            std::cout << "Nur der private Konstruktor City(Position, string*, int)" << std::endl;
            std::cout << "initialisiert die Attribute in der Initialisierungsliste." << std::endl;
            std::cout << "Alle anderen Konstruktoren (5 Parameter, 3 Parameter und" << std::endl;
            std::cout << "Kopierkonstruktor) rufen ihn per Konstruktorverkettung auf." << std::endl;
      }
}