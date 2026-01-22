#pragma once
#include "solver.h"

class BFSSolver : public Solver {
public:
    std::vector<std::pair<int, int> > solve(const Maze& maze) override;
};
