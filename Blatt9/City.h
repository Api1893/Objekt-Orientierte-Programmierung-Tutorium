#ifndef OBJEKT_ORIENTIERTE_PROGRAMMIERUNG_TUTORIUM_CITY_H
#define OBJEKT_ORIENTIERTE_PROGRAMMIERUNG_TUTORIUM_CITY_H

#include <string>
#include <iostream>
#include <vector>

#include "Position.h"

namespace hfu {
    class City {
    private:
        City(const Position& position, const std::string* list, int numberOfList);
        Position position;

        // Aufgabenblatt 9
        typedef std::vector<std::string> poisList;
        poisList pois;

        void checkIndex(int i) const;

    public:
        City(const std::string& name, int x, int y, const std::string* pois, int length);

        // Zusatzkonstruktor für 3 Parameter
        City(const std::string& name, int x, int y);

        // Add Methode implementieren
        void add(const std::string& place);

        // Remove Methode
        bool remove(const std::string& to_Remove);

        // jede Stadt hat einen Namen
        const std::string getName() const;

        // jede Stadt hat eine x-Koordinate
        int getX() const;

        // jede Stadt hat eine y-Koordinate
        int getY() const;

        // jede Stadt hat Sehenswürdigkeiten (Points of Interest), auf die man zugreifen kann
        const std::string getPOI(int i) const;

        // jede Stadt hat Sehenswürdigkeiten (Points of Interest), die man ändern kann
        void setPOI(int i, const std::string& newPois);

        // es gibt je Stadt eine bestimmte Zahl an Sehenswürdigkeiten.
        int getNumberOfPOIs() const;

        friend std::ostream& operator << (std::ostream& out, const City& city);
    };
}
#endif // OBJEKT_ORIENTIERTE_PROGRAMMIERUNG_TUTORIUM_CITY_H