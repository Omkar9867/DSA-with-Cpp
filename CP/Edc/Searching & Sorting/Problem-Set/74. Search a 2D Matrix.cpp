#include <bits/stdc++.h>

class Solution {
public:
    bool searchMatrix(std::vector<std::vector<int>>& matrix, int target) {
        int n = matrix.size();
        int m = matrix[0].size();

        // Treat the matrix as a flattened 1D array of size n*m
        int low = 0, high = n * m - 1;

        while(low <= high){
            int mid = low + (high - low) / 2;

            // Convert to coordinates
            int i = mid / m;  // row idx
            int j = mid % m;  // column idx

            if(matrix[i][j] == target){
                return true;
            } else if(matrix[i][j] < target){
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }

        return false;
    }
};

int main(){
    Solution sol;
    return 0;
}

//  If you do mid/m & mid%m you will get the 2 values viz the position if mid idx in 2D arry
// MAthematically if you want to go which row is the mid is you divide it by no. of colms in single row
// and to go to the column where mid is present when you modulo by no. of colms i.e find remainder you will get the position.

/*
    74. Search a 2D Matrix
    Medium
    Topics
    premium lock icon
    Companies
    You are given an m x n integer matrix matrix with the following two properties:

    Each row is sorted in non-decreasing order.
    The first integer of each row is greater than the last integer of the previous row.
    Given an integer target, return true if target is in matrix or false otherwise.

    You must write a solution in O(log(m * n)) time complexity.

    

    Example 1:


    Input: matrix = [[1,3,5,7],[10,11,16,20],[23,30,34,60]], target = 3
    Output: true
    Example 2:


    Input: matrix = [[1,3,5,7],[10,11,16,20],[23,30,34,60]], target = 13
    Output: false
    

    Constraints:

    m == matrix.length
    n == matrix[i].length
    1 <= m, n <= 100
    -104 <= matrix[i][j], target <= 104
*/