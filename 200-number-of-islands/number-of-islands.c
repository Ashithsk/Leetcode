void dfs(char** grid, int gridSize, int* gridColSize, int r, int c) {
    // Stop if out of bounds or if the current cell is water ('0')
    if (r < 0 || r >= gridSize || c < 0 || c >= gridColSize[r] || grid[r][c] == '0') {
        return;
    }

    // Mark the current land cell as visited by turning it into water ('0')
    grid[r][c] = '0';

    // Visit all 4 adjacent neighbors (up, down, left, right)
    dfs(grid, gridSize, gridColSize, r - 1, c);
    dfs(grid, gridSize, gridColSize, r + 1, c);
    dfs(grid, gridSize, gridColSize, r, c - 1);
    dfs(grid, gridSize, gridColSize, r, c + 1);
}

int numIslands(char** grid, int gridSize, int* gridColSize) {
    if (grid == NULL || gridSize == 0) {
        return 0;
    }

    int count = 0;

    // Loop through every cell in the grid
    for (int r = 0; r < gridSize; r++) {
        for (int c = 0; c < gridColSize[r]; c++) {
            // Whenever we find an unvisited '1', we found a new island
            if (grid[r][c] == '1') {
                count++;
                dfs(grid, gridSize, gridColSize, r, c);
            }
        }
    }

    return count;
}

