#include <iostream>
#include "core/Position.hpp"
#include "core/Grid.hpp"
#include "ui/ConsoleRenderer.hpp"
#include "core/Unit.hpp"
#include <vector>

int main() {
    Position pos1{0, 0};
    Position pos2{1, 3};
    Position pos3{4, 4};
    Position pos4{19, 1};
    Unit unit1{1, Team::Player, 33, {2, 4}};
    Unit unit2{2, Team::Player, 22, {2, 6}};
    Unit unit3{3, Team::Enemy, 13, {1, 4}};

    std::vector<Unit> units;
    units.push_back(unit1);
    units.push_back(unit2);
    units.push_back(unit3);

    for (const Unit& unit : units) {
        printUnit(unit);
    }

    Grid grid{8, 8};

    grid.occupy(pos1);
    grid.occupy(pos2);
    grid.occupy(pos3);
    grid.occupy(pos4);

    drawGrid(grid);
}