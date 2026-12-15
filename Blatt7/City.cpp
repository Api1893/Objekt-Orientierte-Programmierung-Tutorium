#include <string>
#include <stdexcept>
#include "City.h"
#include "Position.h"

namespace hfu {
    City::City(const Position& position, const std::string* list, int numberOfList)
        :   position(position), pois(initCity(list, numberOfList)), count(numberOfList) {}

    // Neuer Konstruktor
    City::City(const std::string& name, int x, int y, const std::string* pois, int length)
        :   City(Position(name, x, y), pois, length) {}

    // Kopierkonstruktor für Tiefenkopie über Konstruktoverkettung
    City::City(const City &other)
        : City(other.position, other.pois, other.count) {}

    std::string* City::initCity(const std::string* list, int numberOfList) {
        if ((list == nullptr && numberOfList > 0) || numberOfList < 0) {
            throw std::invalid_argument ("Fehlereingabe bei der initCity");
        }

        std::string* newList = new std::string[numberOfList];
        for (int j = 0; j < numberOfList; j++) {
            newList[j] = list[j];
        }
        return newList;
    }

    // Extra Konstruktor für 3 Eingaben
    City::City(const std::string& name, int x, int y)
        : City(name, x, y, nullptr, 0){}

    // Destruktor
    City::~City() {
        delete[] pois;
    }

    // -------------------------- Methoden -------------------------
    void City::add(const std::string& place) {
        std::string* newArrayPois = new std::string[count + 1];

        // Altes Array kopieren
        for (int i = 0; i < count; i++) {
            newArrayPois[i] = pois[i];
            //std::cout << newArrayPois[i] << std::endl;
        }

        newArrayPois[count] = place;

        // Kontrolle obs drin ist
        //std::cout << newArrayPois[2] << std::endl;

        delete[] pois;

        // Neues Array auf pois zuweisen
        pois = newArrayPois;

        count++;
    }

    bool City::remove(const std::string& city_to_remove) {
        int foundIndex = 0;
        for (int i = 0; i < count; i++) {
            if (pois[i] != city_to_remove) {
                foundIndex++;
            }
        }

        int newLength = foundIndex;

        if (foundIndex == count) {
            return false;
        }

        // Im neuen Array auf dem Platz einfügen was frei geworden ist
        std::string* newArray = new std::string[newLength];

        int newIndex = 0;
        for (int i = 0; i < count; i++) {
            if (pois[i] != city_to_remove) {
                newArray[newIndex] = pois[i];
                newIndex++;
            }
        }

        // Altes Array frei geben
        delete[] pois;
        pois = newArray;
        count = foundIndex;
        return true;
    }

    // 2 b)
    std::ostream& operator << (std::ostream& out, const City& city) {
        const int poisCount = city.getNumberOfPOIs();
        out << city.position;
        for (int i = 0; i < poisCount; i++) {
            out << "\n" << city.pois[i];
        }
        // Gibt std::cout zurück
        return out;
    }

    // Aufgabe 3
    City& City::operator = (const City& other) {
        if (this != &other) {
            position = other.position;
            delete[] pois;
            pois = initCity(other.pois, other.count);
            count = other.count;
        }
        return* this;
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
        return this -> count;
    }

    void City::checkIndex(int i) const{
        if (i >= count || i < 0) throw std::invalid_argument ("Index ausserhalb des Bereichs");
    }
}
