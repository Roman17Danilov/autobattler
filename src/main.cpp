#include <iostream>
#include "core/Position.hpp"
#include "core/Grid.hpp"
#include "ui/ConsoleRenderer.hpp"

int main() {
    Position pos1{0, 0};
    Position pos2{1, 3};
    Position pos3{4, 4};
    Position pos4{19, 1};

    Grid grid{8, 8};

    grid.occupy(pos1);
    grid.occupy(pos2);
    grid.occupy(pos3);
    grid.occupy(pos4);

    drawGrid(grid);
}