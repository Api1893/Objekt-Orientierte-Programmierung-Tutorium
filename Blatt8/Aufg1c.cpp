#include <iostream>
#include <cassert>

#include "Position.h"

namespace hfu {
      void task1c() {
            std::cout << "------------- Aufgabe 1 c) ---------------" << std::endl;
            char chars[4]{'B', 'a', 'A', 'x'};
            char expected[4]{'a', 'A', 'B', 'x'};
            sort(chars, 4);
            for (int i = 0; i < 4; ++i) {
                  assert(chars[i] == expected[i]);
            }
      }
}