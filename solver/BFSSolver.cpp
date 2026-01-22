// BFSSolver.cpp
// Implementation of the BFSSolver class which solves mazes using a breadth-first search algorithm

#include "BFSSolver.h"
#include <queue>
#include <algorithm>

// Solve the given maze using breadth-first search
// Returns a vector of coordinates representing the path from start to end
std::vector<std::pair<int, int> > BFSSolver::solve(const Maze& maze) {
    // Get maze dimensions and grid structure
    int width = maze.getWidth();
    int height = maze.getHeight();
    const auto& grid = maze.getGrid();

    // Track visited cells to avoid revisiting nodes in the search frontier
    std::vector<std::vector<bool> > visited(height, std::vector<bool>(width, false));

    // Store the predecessor of each visited cell for path reconstruction
    std::vector<std::vector<std::pair<int, int> > > parent(
        height, std::vector<std::pair<int, int> >(width, std::make_pair(-1, -1))
    );

    // BFS queue stores coordinates to explore
    std::queue<std::pair<int, int> > q;
    q.push(std::make_pair(0, 0));
    visited[0][0] = true;
    parent[0][0] = std::make_pair(0, 0);

    // Explore the maze level-by-level until the end is reached
    while (!q.empty()) {
        auto [x, y] = q.front();
        q.pop();

        if (x == width - 1 && y == height - 1) break;

        // Enqueue all reachable neighbors (where there is no wall)
        if (!grid[y][x].top && y - 1 >= 0 && !visited[y - 1][x]) {
            visited[y - 1][x] = true;
            parent[y - 1][x] = std::make_pair(x, y);
            q.push(std::make_pair(x, y - 1));
        }
        if (!grid[y][x].bottom && y + 1 < height && !visited[y + 1][x]) {
            visited[y + 1][x] = true;
            parent[y + 1][x] = std::make_pair(x, y);
            q.push(std::make_pair(x, y + 1));
        }
        if (!grid[y][x].left && x - 1 >= 0 && !visited[y][x - 1]) {
            visited[y][x - 1] = true;
            parent[y][x - 1] = std::make_pair(x, y);
            q.push(std::make_pair(x - 1, y));
        }
        if (!grid[y][x].right && x + 1 < width && !visited[y][x + 1]) {
            visited[y][x + 1] = true;
            parent[y][x + 1] = std::make_pair(x, y);
            q.push(std::make_pair(x + 1, y));
        }
    }

    // Reconstruct the unique path from end to start using the parent pointers
    std::vector<std::pair<int, int> > path;
    if (!visited[height - 1][width - 1]) return path;

    int cx = width - 1;
    int cy = height - 1;
    while (!(cx == 0 && cy == 0)) {
        path.emplace_back(cx, cy);
        auto [px, py] = parent[cy][cx];
        cx = px;
        cy = py;
    }
    path.emplace_back(0, 0);
    std::reverse(path.begin(), path.end());

    return path;
}
