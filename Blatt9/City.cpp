#include <string>
#include <stdexcept>
#include "City.h"
#include "Position.h"

namespace hfu {
    City::City(const Position& position, const std::string* list, int numberOfList)
        :   position(position), pois(list, list + numberOfList) {}

    // Neuer Konstruktor
    City::City(const std::string& name, int x, int y, const std::string* pois, int length)
        :   City(Position(name, x, y), pois, length) {}


    // Extra Konstruktor für 3 Eingaben
    City::City(const std::string& name, int x, int y)
        : City(name, x, y, nullptr, 0) {}

    // -------------------------- Methoden -------------------------
    void City::add(const std::string& place) {
        pois.push_back(place);
    }

    bool City::remove(const std::string& city_to_remove) {
        poisList result; 
        for (const auto& poi : result) {
            if (poi != city_to_remove) {
                result.push_back(poi);
            }
        }

        if (result.size() == pois.size()) {
            return false;
        }
        pois = result;
        return true;;
    }

    std::ostream& operator << (std::ostream& out, const City& city) {
        const int poisCount = city.getNumberOfPOIs();
        out << city.position;
        for (int i = 0; i < poisCount; i++) {
            out << "\n" << city.pois[i];
        }
        return out;
    }

    void City::setPOI(int i, const std::string& newPois) {
        checkIndex(i);
        this -> pois[i] = newPois;
    }

    const std::string City::getPOI(int i) const {
        checkIndex(i);
        return pois[i];
    }

    int City::getX() const {
        return this -> position.getX();
    }

    const std::string City::getName() const {
        return this -> position.getName();
    }

    int City::getY() const {
        return this -> position.getY();
    }

    int City::getNumberOfPOIs() const {
        return this -> pois.size();
    }

    void City::checkIndex(int i) const{
        if (i >= getNumberOfPOIs() || i < 0) throw std::invalid_argument ("Index ausserhalb des Bereichs");
    }
}
