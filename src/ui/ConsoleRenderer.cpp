#include <iostream>
#include "ui/ConsoleRenderer.hpp"

void drawGrid(const Grid& grid) {
    for(int i = 0; i < grid.height(); i++) {
        for(int j = 0; j < grid.width(); j++) {
            Position pos{j, i};

            if(grid.isOccupied(pos)) {
                std::cout << "# ";
            } else {
                std::cout << ". ";
            }
        }

        std::cout << "\n";
    }
}