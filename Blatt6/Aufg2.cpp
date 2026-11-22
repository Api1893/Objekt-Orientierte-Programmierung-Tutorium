#include <iostream>
#include <string>
#include <cassert>
#include "City.h"

void testCity();

namespace hfu {
    void task2() {
        std::cout << "--------- Aufgabe 2 ----------------" << std::endl;

        std::string pois[] = {"Sauron", "Minas Morgul"};
        City city("Mordor", 47, 11, pois,2);

        city.add("Orodruin");
        assert(city.getNumberOfPOIs() == 3);
        assert(city.getPOI(2) == "Orodruin");

        City empty("Mordor", 47, 11);

        empty.add("Orodruin");
        assert(empty.getNumberOfPOIs() == 1);
        assert(empty.getPOI(0) == "Orodruin");
    }
}

