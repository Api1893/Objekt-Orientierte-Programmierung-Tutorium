#ifndef OBJEKT_ORIENTIERTE_PROGRAMMIERUNG_TUTORIUM_POSITION_H
#define OBJEKT_ORIENTIERTE_PROGRAMMIERUNG_TUTORIUM_POSITION_H

#include <string>
#include <iostream>

namespace hfu{
    class Position {
    private:
        int x;
        int y;
        std::string name;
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
        void sort(Position* position, int size);
    };

    void sort(Position* position, int size) {
        for (int i = 1; i < size; i++) {
            Position key = position[i];
            int j = i - 1;
            while (j >= 0 && position[j].compare(key) > 0) {
                position[j + 1] = position[j];
                j = j - 1;
            }
            position[j + 1] = key;
        }
    }
}
#endif //OBJEKT_ORIENTIERTE_PROGRAMMIERUNG_TUTORIUM_POSITION_H
