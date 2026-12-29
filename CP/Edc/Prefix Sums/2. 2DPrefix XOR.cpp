#include <bits/stdc++.h>

int main(){
    // n = number of rows
    // m = number of columns
    int n, m;
    std::cin >> n >> m;

    // Input the 2D grid
    std::vector<std::vector<int>> grid(n, std::vector<int>(m));
    for (int i = 0; i < n; i++){
        for (int j = 0; j < m; j++){
            std::cin >> grid[i][j];
        }
    }

    // Build the 2D prefix XOR array.
    // prefix_xor[i][j] stores the XOR of all elements
    // in the rectangle from (1,1) to (i,j)
    // using 1-based indexing.
    std::vector<std::vector<long long>> prefix_xor(n + 1, std::vector<long long>(m + 1));

    for (int i = 1; i <= n; i++){
        for (int j = 1; j <= m; j++){
            // Current cell value
            prefix_xor[i][j] = grid[i - 1][j - 1];

            // Apply the prefix XOR recurrence
            prefix_xor[i][j] ^= prefix_xor[i - 1][j];
            prefix_xor[i][j] ^= prefix_xor[i][j - 1];
            prefix_xor[i][j] ^= prefix_xor[i - 1][j - 1];
        }
    }

    // q = number of submatrix XOR queries
    int q;
    std::cin >> q;

    while (q--){

        // Query asks for the XOR of all elements
        // inside the rectangle with corners
        // (x1, y1) and (x2, y2)
        // using 1-based indexing.
        int x1, y1, x2, y2;
        std::cin >> x1 >> y1 >> x2 >> y2;

        // Compute the submatrix XOR in O(1)
        // using the inclusion-exclusion principle.
        long long ans =
            prefix_xor[x2][y2] ^ 
            prefix_xor[x1 - 1][y2] ^ 
            prefix_xor[x2][y1 - 1] ^ 
            prefix_xor[x1 - 1][y1 - 1];

        std::cout << ans << '\n';
    }

    return 0;
}

// Time Complexity: O(1) per query
// Space Complexity: O(n*m)

/*
    Problem
    Given a 2D grid of N * M dimension filled with positive numbers,
    answer Q queries of the following form:
    ● Given coordinates of upper diagonal (x1, y1) and lower diagonal
    (x2, y2), find out the XOR of all elements in the rectangle.
    M 103 103
*/