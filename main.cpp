//
//  main.cpp
//  Lab 5
//
//  Created by Navon M on 3/28/26.
//

#include <iostream>
#include <vector>
using namespace std;

// Recursive function
int calculateSpillArea(vector<vector<int>>& grid, int row, int col) {
    // Base cases
    if (row < 0 || col < 0 || row >= grid.size() || col >= grid[0].size())
        return 0;

    if (grid[row][col] == 0)
        return 0;

    // Mark as visited
    grid[row][col] = 0;

    // Recursive calls (N, S, E, W)
    return 1
        + calculateSpillArea(grid, row - 1, col) // up
        + calculateSpillArea(grid, row + 1, col) // down
        + calculateSpillArea(grid, row, col - 1) // left
        + calculateSpillArea(grid, row, col + 1); // right
}

int main() {
    vector<vector<int>> grid = {
        {0, 0, 1, 1, 0},
        {0, 1, 1, 0, 0},
        {0, 0, 0, 0, 1},
        {1, 1, 0, 0, 1}
    };

    // Test 1: First spill
    cout << "Spill at (0,2): " << calculateSpillArea(grid, 0, 2) << endl;

    // Test 2: Clean water
    cout << "Water at (0,0): " << calculateSpillArea(grid, 0, 0) << endl;

    // Test 3: Edge of grid
    cout << "Edge at (3,0): " << calculateSpillArea(grid, 3, 0) << endl;

    return 0;
}
