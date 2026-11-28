#include <iostream>
#include <string>
#include <cassert>
#include "City.h"

namespace hfu {
    void task1() {
        std::cout << "-------------- Aufgabe 1 ----------------" << std::endl;
        // Testen obs gleich ist
        Position position("Mordor", 47, 11);
        Position same("Mordor", 47, 11);
        assert(position == same);

        // Testen obs ungleich ist
        Position notSamePosition("Mordor", 46, 11);
        assert(position != notSamePosition);

        // Testen klein Buchstaben
        Position nameKleinerPosition("mordor" , 47, 11);
        assert(position < nameKleinerPosition);

        // Testen klein Buchstaben
        Position nameGrosserPosition("MOrdor", 47, 11);
        assert(position > nameGrosserPosition);

        // Testen kleiner gleich Buchstaben
        Position nameKleinerGleichPosition("Mordor", 47, 11);
        assert(position <= nameKleinerGleichPosition);

        // Testen kleiner gleich Buchstaben
        Position nameGrosserGleichPosition("Mordor", 47, 11);
        assert(position >= nameGrosserGleichPosition);

        std::cout << "-------------- Aufgabe 1 sort -------------" << std::endl;
        Position positions[3] {
            Position("Mordor", 5, 1),
            Position("Auenland", 2, 3),
            Position("Mordor", 1, 1)
        };
        sort(positions, 3);

        for (unsigned int i = 0; i < 3; i++) {
            std::cout << positions[i].getName() << positions[i].getX() << positions[i].getY() << std::endl;
        }
    }
}
