#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n; //No. of keys
        std::cin >> n;
        std::vector<int> arr(n);
        for(int i=0; i<n; i++){
            std::cin >> arr[i];
        }
        //--------------------------TC->O(N)-----------------------
        
    }
    return 0;
}

/*
C. Tedious Problem
time limit per test2 seconds
memory limit per test256 megabytes
You are given an array a
 of n
 numbers a1,…,an
 and a number x
. You process each index i
 from 1
 to n
 exactly once, independently of the other indices, and choose exactly one of three actions for it:

replace ai
 with ai+x
;
replace ai
 with ai⋅x
;
leave ai
 unchanged.
For example, for the array [1,1,2]
 and x=3
, it is possible to obtain, in particular, the arrays [1,1,2]
, [1,3,2]
, or [1,3,6]
, but it is impossible to obtain [5,1,2]
 or [9,1,2]
.

Your task is to make the array a
 sorted in non-decreasing order, or determine that it is impossible.

Input
Each test consists of several test cases. The first line contains an integer t
 (1≤t≤104)
 — the number of test cases. The description of the test cases follows.

The first line of each test case contains two integers n
 and x
 (1≤n≤2⋅105
, 1≤x≤109
) — the length of the array and the number used in the operations.

The second line of each test case contains n
 integers a1,…,an
 (1≤ai≤109
) — the elements of the array.

It is guaranteed that the sum of n
 over all test cases does not exceed 2⋅105
.

Output
For each test case, output a string consisting of n
 characters. At the i
-th position, print:

"+", if you replaced ai
 with ai+x
.

"*", if you replaced ai
 with ai⋅x
.

"-", if you did not perform an operation on ai
.

If there are several valid answers, output any of them.

If it is impossible to make the array sorted in non-decreasing order, output −1
.

Example
InputCopy
7
5 1
1 1 1 1 1
5 1
2 1 1 1 1
5 1
3 1 1 1 1
5 5
1 5 2 3 5
5 7
1 5 12 4 50
3 1000000000
1000000000 999999999 999999998
4 1000000000
1000000000 999999999 999999998 999999997
OutputCopy
-----
-++++
-1
--+++
---*-
-+*
-1
Note
In the first example, no operations need to be performed because the array is already in the required form.

In the second example, the array becomes [2,2,2,2,2]
, which satisfies the condition.

In the third example, consider the second element. It can be replaced either with 1+1=2
 or with 1⋅1=1
. In either case, it remains less than 3
, so it is impossible to obtain an array in the required form.
*/