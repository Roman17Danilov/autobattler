#include "Grid.hpp"
#include <cassert>

Grid::Grid(int width, int height) : w(width > 0 ? width : 1), h(height > 0 ? height : 1), cells(w * h) {}
    
int Grid::width() const {
    return w;
}

int Grid::height() const {
    return h;
}

bool Grid::inBounds(const Position& pos) const {
    return (pos.x < w) && (pos.y < h) && (pos.x >= 0) && (pos.y >= 0);
}

int Grid::index(const Position& pos) const {
    assert(inBounds(pos));
    return pos.x + pos.y * w;
}

bool Grid::isOccupied(const Position& pos) const {
    if (inBounds(pos)) {
        return cells[index(pos)];
    }

    return true;
}

bool Grid::occupy(const Position& pos) {
    if(inBounds(pos) && !isOccupied(pos)) {
        cells[index(pos)] = true;
        return true;
    }

    return false;
}

bool Grid::release(const Position& pos) {
    if(!inBounds(pos) || !isOccupied(pos)) {
        return false;
    }

    cells[index(pos)] = false;
    return true;
}