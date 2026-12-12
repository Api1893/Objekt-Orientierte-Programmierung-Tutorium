#include <iostream>
#include <cassert>

#include "Position.h"

namespace hfu
{
    void task1b()
    {
        std::cout << "------------- Aufgabe 1 b) ---------------" << std::endl;
        std::cout << " " << std::endl;
        std::cout << "----- Sort Methode von der letzten Aufgabe -----" << std::endl;

        Position positions[3]{
            Position("Mordor", 5, 1),
            Position("Auenland", 2, 3),
            Position("Mordor", 1, 1)
        };
        
        sort(positions, 3);

        for (unsigned int i = 0; i < 3; i++) {
            std::cout << positions[i].getName() << positions[i].getX() << positions[i].getY() << std::endl;
        }

        assert(positions[0] == Position("Auenland", 2, 3));
        assert(positions[1] == Position("Mordor", 1, 1));
        assert(positions[2] == Position("Mordor", 5, 1));
    }
}
