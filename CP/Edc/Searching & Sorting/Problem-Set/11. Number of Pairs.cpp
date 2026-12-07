#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n, l, r;
        std::cin >> n >> l >> r;

        std::vector<int> v(n);
        for (int &e : v){
            std::cin >> e;
        }
        //---------------------------------TC->(nlogn)-SC->O(1)--------------------------
        std::sort(v.begin(), v.end());
        long long ans = 0;
        for(int i = 0; i<n-1; i++){
            if(v[i] > r){
                break;
            }
            long long L = std::lower_bound(v.begin() + i + 1, v.end(), l - v[i]) - v.begin();
            long long R = std::upper_bound(v.begin() + L, v.end(), r - v[i]) - v.begin();

            if(L <= R){
                ans += R - L;
            }

        }
        std::cout << ans << "\n";
    }

    return 0;
}

/*
    C. Number of Pairs

    Time Limit: 2 seconds
    Memory Limit: 256 megabytes

    You are given an array a of n integers. Find the number of pairs (i, j) (1 <= i < j <= n) where the sum of ai + aj is greater than or equal to l and less than or equal to r (that is, l <= ai + aj <= r).

    For example, if n = 3, a = [5, 1, 2], l = 4 and r = 7, then two pairs are suitable:

    - i = 1 and j = 2 (4 <= 5 + 1 <= 7);
    - i = 1 and j = 3 (4 <= 5 + 2 <= 7).

    Input

    The first line contains an integer t (1 <= t <= 10^4). Then t test cases follow.

    The first line of each test case contains three integers n, l, r (1 <= n <= 2 * 10^5, 1 <= l <= r <= 10^9) — the length of the array and the limits on the sum in the pair.

    The second line contains n integers a1, a2, ..., an (1 <= ai <= 10^9).

    It is guaranteed that the sum of n over all test cases does not exceed 2 * 10^5.

    Output

    For each test case, output a single integer — the number of index pairs (i, j) (i < j), such that l <= ai + aj <= r.

    Example

    Input:
    4
    3 4 7
    5 1 2
    5 5 8
    5 1 2 4 3
    4 100 1000
    1 1 1 1
    5 9 13
    2 5 5 1 1

    Output:
    2
    7
    0
    1
*/