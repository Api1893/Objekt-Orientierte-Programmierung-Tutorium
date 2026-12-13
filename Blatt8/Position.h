#ifndef OBJEKT_ORIENTIERTE_PROGRAMMIERUNG_TUTORIUM_POSITION_H
#define OBJEKT_ORIENTIERTE_PROGRAMMIERUNG_TUTORIUM_POSITION_H

#include <string>
#include <iostream>
#include <cctype>

namespace hfu
{
    class Position
    {
    private:
        std::string name;
        int x;
        int y;
        int compare(const Position &other) const;

    public:
        Position(const std::string &name, int x, int y);
        int getX() const;
        int getY() const;
        const std::string &getName() const;
        bool operator==(const Position &other) const;
        bool operator!=(const Position &other) const;
        bool operator<(const Position &other) const;
        bool operator>(const Position &other) const;
        bool operator<=(const Position &other) const;
        bool operator>=(const Position &other) const;
        friend std::ostream &operator<<(std::ostream &out, const Position &position);
    };

    // Spezialisierung Aufgabe 1 c) Blatt 8
    template <typename C>
    bool isGreater(const C &t1, const C &t2) {
        return t1 > t2;
    }
    template <>
    inline bool isGreater(const char &c1, const char &c2) {
        if (std::tolower(c1) != std::tolower(c2)) {
            return std::tolower(c1) > std::tolower(c2);
        }
        return c1 < c2;
    }

    // Aufgabe 1 a) Blatt 8
    template <typename T>
    void sort(T *position, int size) {
        for (int i = 1; i < size; i++) {
            T key = position[i];
            int j = i - 1;
            while (j >= 0 && isGreater(position[j], key)) {
                position[j + 1] = position[j];
                j = j - 1;
            }
            position[j + 1] = key;
        }
    }
}
#endif // OBJEKT_ORIENTIERTE_PROGRAMMIERUNG_TUTORIUM_POSITION_H
