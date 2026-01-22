#include <iostream>
#include "graph/Maze.h"
#include "solver/DFSSolver.h"

int main() {
    Maze maze(0, 0);
    maze.generate(10, 10);

    DFSSolver dfs;
    auto path = dfs.solve(maze);
    maze.print(path);

    return 0;
}
