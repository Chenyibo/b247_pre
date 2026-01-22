#pragma once
#include "solver.h"

class DFSSolver : public Solver {
public:
    std::vector<std::pair<int, int> > solve(const Maze& maze) override;
};
