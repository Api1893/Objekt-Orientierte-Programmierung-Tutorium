#include "Position.h"

namespace hfu {
    Position::Position (const std::string& name, int x, int y) : name(name), x(x), y(y) {}

    int Position::compare(const Position& other) const {
        // Vergleicht diese Position (links vom Punkt) mit other (in den Klammern).
        // Beispiel a.compare(b): x, y, name gehören zu a, other.x, other.y, other.name zu b.
        // Ergebnis: < 0, wenn diese Position kleiner ist; 0, wenn gleich; > 0, wenn größer.
        // Reihenfolge: zuerst nach name, dann nach x, dann nach y.
        if (name < other.name) return -1;
        if (name > other.name)return 1;
        if (x != other.x) return x - other.x;
        if (y != other.y) return y - other.y;
        return 0;
    }

    /*
     *  Bei x - other.x kann ein anderer Wert kommen, statt -1 oder 1!
     */
    
    bool Position::operator == (const Position& other) const {
        if (compare(other) == 0) return true;
        return false;
    }

    bool Position::operator<(const Position &other) const {
        if (compare(other) == -1) return true;
        return false;
    }

    bool Position::operator>(const Position &other) const {
        if (compare(other) == 1) return true;
        return false;
    }

    bool Position::operator<=(const Position& other) const {
        if (compare(other) == -1 || compare(other) == 0) {
            return true;
        }
        return false;
    }

    bool Position::operator>=(const Position& other) const {
        if (compare(other) == 1 || compare(other) == 0) {
            return true;
        }
        return false;
    }

    bool Position::operator != (const Position& other) const {
        if (compare(other) != 0) return true;
        return false;
    }

    int Position::getX() const {
        return x;
    }

    int Position::getY() const {
        return y;
    }

    const std::string& Position::getName() const {
        return name;
    }
}