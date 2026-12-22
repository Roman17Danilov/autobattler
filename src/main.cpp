#include <iostream>
#include "core/Position.hpp"
#include "core/Grid.hpp"
#include "ui/ConsoleRenderer.hpp"
#include "core/Unit.hpp"
#include <vector>

int main() {
    Position pos1{0, 0};
    Position pos2{3, 3};
    Position pos3{4, 4};
    Position pos4{19, 1};

    Grid grid{8, 8};

    std::cout << grid.occupy(pos2) << " " << grid.release(pos2) << " " << grid.isOccupied(pos2) << " " << grid.release(pos2) << " " << grid.isOccupied(pos2) << " " << grid.release(pos4) << " " << grid.release(pos3) << "\n";
    
    drawGrid(grid);
}