#include <iostream>
#include <string>
#include <cassert>
#include "City.h"

namespace hfu
{
    void task3()
    {
        std::cout << "-------------- Aufgabe 3 ----------------" << std::endl;

        std::string pois_mordor[] = {"Sauron", "Minas Morgul", "Orodruin"};
        City mordor("Mordor", 47, 11, pois_mordor, 3);
        std::string pois_arrakis[] = {"Arrakeen", "Desert"};
        City arrakis("Arrakis", 23, 42, pois_arrakis, 2);

        mordor = arrakis;

        arrakis.setPOI(0, "");
        arrakis.setPOI(1, "");

        assert(mordor.getName() == "Arrakis");
        assert(mordor.getX() == 23);
        assert(mordor.getY() == 42);
        assert(mordor.getNumberOfPOIs() == 2);
        assert(mordor.getPOI(0) == pois_arrakis[0]);
        assert(mordor.getPOI(1) == pois_arrakis[1]);
    }

}