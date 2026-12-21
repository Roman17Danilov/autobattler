#pragma once
#include "core/Position.hpp"

enum class Team { Player, Enemy};

struct Unit {
    int id;
    Team team;
    int hp;
    Position pos;
};