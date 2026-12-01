#include <iostream>
#include <string>
#include <cassert>
#include "City.h"

void testCity();

namespace hfu {
    void task1() {
        std::cout << "--------- Aufgabe 1 ----------------" << std::endl;
        // Test in City umändern, so dass es geht

        City city("Mordor", 47, 11, nullptr, 0);
        assert(city.getNumberOfPOIs() == 0);

        try {
            City city("Mordor", 47, 11, nullptr, 23);
            assert(false);
        } catch (...) {}

        // Stadt ohne POIs: nur Name und Koordinaten werden übergeben.
        // Dafür gibt es einen eigenen Konstruktor City(name, x, y),
        // der per Konstruktorverkettung nullptr und 0 ergänzt.
        City empty("Mordor", 47, 11);
        assert(empty.getNumberOfPOIs() == 0);
    }
}