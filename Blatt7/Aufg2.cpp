#include <iostream>
#include <string>
#include "City.h"

namespace hfu {
    void task2() {
        std::cout << "-------------- Aufgabe 2 a) ----------------" << std::endl;

        Position position("Mordor", 47, 11);
        std::cout << position << std::endl;

        std::cout << "-------------- Aufgabe 2 b) ----------------" << std::endl;
        std::string pois[]={"Sauron", "Minas Morgul", "Orodruin"};
        City city("Mordor", 47, 11, pois, 3);
        std::cout << city << std::endl;
    }
}