#include <iostream>
#include "core/Position.hpp"
#include "core/Grid.hpp"
#include "ui/ConsoleRenderer.hpp"
#include "core/Unit.hpp"

int main() {
    Position pos1{0, 0};
    Position pos2{1, 3};
    Position pos3{4, 4};
    Position pos4{19, 1};

    Unit unit{1, Team::Player, 33, {2, 4}};
    std::cout << "Unit info:\n";
    std::cout << "Id: " << unit.id << " Team: " << teamName(unit.team) << " Hp: " << unit.hp << " Position: " << unit.pos.x << ": " << unit.pos.y << "\n";

    Grid grid{8, 8};

    grid.occupy(pos1);
    grid.occupy(pos2);
    grid.occupy(pos3);
    grid.occupy(pos4);

    drawGrid(grid);
}