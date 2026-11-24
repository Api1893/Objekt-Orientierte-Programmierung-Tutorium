#include <iostream>
#include <string>
#include <cassert>
#include "City.h"

namespace hfu {
    void task3() {
        std::cout << "--------- Aufgabe 3 ----------------" << std::endl;

        std::string pois[] = {"Sauron", "Minas Morgul", "Orodruin"};

        City city("Mordor", 47, 11, pois, 3);

        City copy1 = city;
        assert(true == copy1.remove("Orodruin"));
        assert(copy1.getNumberOfPOIs() == 2);
        assert(false == copy1.remove("Shire"));

        City copy2= city;
        assert(true == copy2.remove("Sauron"));
        assert(copy2.getNumberOfPOIs() == 2);
        assert(copy2.getPOI(0) == "Minas Morgul");

        std::string saurons[] = {"Sauron","Sauron","Sauron"};
        City same("Mordor", 47, 11, saurons, 3);
        assert(true == same.remove("Sauron"));
        assert(same.getNumberOfPOIs() == 0);
    }

}