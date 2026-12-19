#include <bits/stdc++.h>
using namespace std;

//!Undertand this

// Merge two sorted halves [l..mid] and [mid+1..r]
// while counting inversions (i.e., intersections)
long long merge(long long l, long long mid, long long r, vector<long long> &v){
    vector<long long> temp;
    long long i = l, j = mid + 1;
    long long ans = 0;

    // Merge step with inversion counting
    while (i <= mid && j <= r){
        if (v[i] > v[j]){
            // If left element is greater than right, all remaining
            // elements from i to mid form inversions with v[j]
            ans += (mid - i + 1);
            temp.push_back(v[j]);
            j++;
        }else{
            temp.push_back(v[i]);
            i++;
        }
    }

    // Copy remaining elements
    while (i <= mid)
        temp.push_back(v[i++]);
    while (j <= r)
        temp.push_back(v[j++]);

    // Copy back to original array
    for (long long i = l, k = 0; i <= r; i++, k++){
        v[i] = temp[k];
    }

    return ans;
}

// Recursive function to count inversions in array v[l..r]
long long countversions(long long l, long long r, vector<long long> &v){
    if (l >= r)
        return 0;

    long long mid = (l + r) / 2;

    long long l_ans = countversions(l, mid, v);
    long long r_ans = countversions(mid + 1, r, v);
    long long merge_ans = merge(l, mid, r, v);

    return (l_ans + r_ans + merge_ans);
}

int main(){
    int t;
    cin >> t;

    while (t--){
        long long n;
        cin >> n;

        vector<long long> a(n + 1), b(n + 1);
        for (long long i = 1; i <= n; i++)
            cin >> a[i];
        for (long long i = 1; i <= n; i++)
            cin >> b[i];

        // Map each value of b to its index
        map<long long, long long> idx;
        for (long long i = 1; i <= n; i++)
            idx[b[i]] = i;

        // Transform permutation a into indices of b
        vector<long long> v(n + 1);
        for (long long i = 1; i <= n; i++)
            v[i] = idx[a[i]];

        // Count inversions in v (intersections)
        cout << countversions(1, n, v) << "\n";
    }

    return 0;
}

// No of inversion will help to find toget the ans
// Inversion simply is: i < j && a[i] > a[j]

/*
    C. Intersections
    time limit per test1 second
    memory limit per test256 megabytes
    In this problem, you are given two permutations a and b of n numbers, and you need to play a game with them! In this game, you are required to perform the following steps:

    For each number x, draw a line segment connecting between its positions in the given permutations.
    Count the number of intersections between the line segments.
    For example, let us consider two permutations (5, 4, 2, 1, 3) and (2, 5, 4, 1, 3). The following picture shows the permutations after drawing all line segments. In the picture, the number of intersections between the line segments is 2.


    Given the permutations a and b, your task is to play the game and to count number of intersections between the line segments. Can you?

    Input
    The first line contains an integer T (1 ≤ T ≤ 100), in which T is the number of test cases.

    The first line of each test case contains an integer n (1 ≤ n ≤ 105), in which n is the size of permutations.

    Then a line follow containing n distinct integers a1, a2, ..., an (1 ≤ ai ≤ n), giving the first permutation a.

    Then a line follow containing n distinct integers b1, b2, ..., bn (1 ≤ bi ≤ n), giving the second permutation b.

    The sum of n overall test cases does not exceed 7 × 105.

    Output
    For each test case, print a single line containing the number of intersections between the line segments.

    Example
    InputCopy
    2
    5
    5 4 2 1 3
    2 5 4 1 3
    4
    1 2 3 4
    1 2 4 3
    OutputCopy
    2
    1

*/