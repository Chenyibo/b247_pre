#include <iostream>
#include "graph/maze.h"
#include "solver/DFSSolver.h"
#include "solver/BFSSolver.h"

int main() {
    Maze maze(0, 0);
    maze.generate(10, 10);

    DFSSolver dfs;
    auto path = dfs.solve(maze);
    std::cout << "DFS solution:\n";
    maze.print(path);

    BFSSolver bfs;
    auto bfsPath = bfs.solve(maze);
    std::cout << "\nBFS solution:\n";
    maze.print(bfsPath);

    return 0;
}
