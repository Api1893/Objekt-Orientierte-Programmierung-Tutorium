#ifndef OBJEKT_ORIENTIERTE_PROGRAMMIERUNG_TUTORIUM_POSITION_H
#define OBJEKT_ORIENTIERTE_PROGRAMMIERUNG_TUTORIUM_POSITION_H

#include <string>
#include <iostream>

namespace hfu{
    class Position {
    private:
        std::string name;
        int x;
        int y;
        // Steht nun im private
        int compare(const Position& other) const;

    public:
        Position (const std::string& name, int x, int y);
        int getX() const;
        int getY() const;
        const std::string& getName() const;
        bool operator == (const Position& other) const;
        bool operator != (const Position& other) const;
        bool operator < (const Position& other) const;
        bool operator > (const Position& other) const;
        bool operator <= (const Position& other) const;
        bool operator >= (const Position& other) const;
        // Aufgabe 2 Operator << friend notwendig, weil private von position & pois
        friend std::ostream& operator << (std::ostream& out, const Position& position);
    };

    void sort(Position* position, int size);
}
#endif //OBJEKT_ORIENTIERTE_PROGRAMMIERUNG_TUTORIUM_POSITION_H
