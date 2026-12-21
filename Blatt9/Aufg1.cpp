#include <iostream>
#include <string>
#include <vector>

namespace hfu {
    void task1() {
        std::cout << "------------- Aufgabe 1 ---------------" << std::endl;

        // Erstellen des Arrays. Die größe gibt der Compiler aus der Anzahl vor. Also 4
        int numbers[] = {4,7,1,1};

        // Es hat einen vector Array was nur int Einträgen akzeptiert. 
        // Es hat den Namen der Variable moreNumbers().
        // numbers zeigt auf den ersten Element im Array.
        // + 4, weil es alle Einträge kopiert.
        // Vector hat eine eigene Kopie. Somit wird mehr Speicher benötigt.
        // Beide Speicherplätze leben unabhängig voneinaner weiter, bis die Funktion beendet wird.
        std::vector<int> moreNumbers(numbers, numbers + 4);

        // foreach-Schleife läuft der Reihe nach über alle Elemente von moreNumbers.
        // auto: Der Compiler leitet den Typ selbst ab. moreNumbers enthält int, also ist number ein int.
        // number ist bei jedem Durchlauf eine Kopie des aktuellen Elements (4, 7, 1, 1)
        // und wird ausgegeben.
        for (auto number : moreNumbers) {
            std::cout << number << std::endl;
        }
    }
}