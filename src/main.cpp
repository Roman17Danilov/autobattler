#include <iostream>
#include "core/Position.hpp"
#include "core/Grid.hpp"

int main() {
    Position pos1{0, 0};
    Position pos2{1, 3};
    Position pos3{4, 4};
    Position pos4{19, 1};

    Grid grid{8, 8};

    std::cout << grid.occupy(pos1) << "\n";
    std::cout << grid.occupy(pos2) << "\n";
    std::cout << grid.occupy(pos1) << "\n";
    std::cout << grid.occupy(pos4) << "\n";


    std::cout << grid.isOccupied(pos1) << "\n";
    std::cout << grid.isOccupied(pos2) << "\n";
    std::cout << grid.isOccupied(pos3) << "\n";
    std::cout << grid.isOccupied(pos4) << "\n";
}