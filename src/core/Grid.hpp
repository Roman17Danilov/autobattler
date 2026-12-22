#pragma once
#include "Position.hpp"
#include <vector>

class Grid {
    int w;
    int h;
    std::vector<bool> cells;

    int index(const Position&) const;

public:
    Grid(int width, int height);

    int width() const;
    int height() const;

    bool inBounds(const Position& ) const;
    bool isOccupied(const Position& ) const;
    bool occupy(const Position& );
    bool release(const Position& );
};