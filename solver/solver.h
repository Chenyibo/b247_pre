#pragma once
#include <vector>
#include <utility>
#include "../graph/Maze.h"

class Solver {
public:
    virtual ~Solver() {}
    virtual std::vector<std::pair<int, int>> solve(const Maze& maze) = 0;
};
