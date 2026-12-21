#include <iostream>
#include "ui/ConsoleRenderer.hpp"

void drawGrid(const Grid& grid) {
    for(int y = 0; y < grid.height(); y++) {
        for(int x = 0; x < grid.width(); x++) {
            Position pos{x, y};

            if(grid.isOccupied(pos)) {
                std::cout << "# ";
            } else {
                std::cout << ". ";
            }
        }

        std::cout << "\n";
    }
}

const char* teamName(Team team) {
    switch (team) {
        case Team::Player:
            return "player";
        case Team::Enemy:
            return "enemy";
    }

    return "unknown";
}

void printUnit(const Unit& unit) {
    std::cout << "Unit info:\n";
    std::cout << "Id: " << unit.id << " Team: " << teamName(unit.team) << " Hp: " << unit.hp << " Position: " << unit.pos.x << ": " << unit.pos.y << "\n";
}