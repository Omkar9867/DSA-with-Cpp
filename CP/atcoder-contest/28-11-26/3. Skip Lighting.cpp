#include <bits/stdc++.h>

int main(){
    int n, k;
    std::cin >> n >> k;
    std::string s;
    std::cin >> s;
    //-----------------------------TC->O(N)--SC->O(N)------------------
    int ans = 0;
    for(int i = 0; i < n; i++){
        if (s[i] == 'o') {
            if (i < k || s[i - k] == '.') {
                ans++;
            }
        }
    }
    return 0;
}

// How wil i know if I started new grp is? when we start from o and i < k
// and then when i = o but the current position minus the kth position is '.' thats when i will find that i might have took another group
// N = 11, K = 2
// S = o.o...o.o.o
//  look the pattern in dry run

/*
    C - Skip Lighting

    Time Limit: 2 sec
    Memory Limit: 1024 MiB

    Score: [Not specified]

    Problem Statement

    There are N lamps arranged in a row from left to right, all of which are initially off.

    You are given an integer K. You may perform the following operation any number of times.

    - Choose one lamp, then repeat the following any number of times: choose the lamp K positions to the right of the previously chosen lamp. Turn on all the chosen lamps at once.

    You may turn on a lamp that is already on.

    You are given a string S of length N. Find the minimum number of operations required to reach the state where the i-th lamp from the left is on if S[i] is 'o', and off if S[i] is '.'.

    Constraints

    - [Missing in the provided statement]
    - N and K are integers.
    - S is a string of length N consisting of 'o' and '.'.

    Input

    The input is given from Standard Input in the following format:

    N K
    S

    Output

    Print the answer.

    Sample Input 1

    11 2
    o.o...o.o.o

    Sample Output 1

    2

    Explanation:

    The target state can be reached by the following 2 operations.

    - Turn on the 1st and 3rd lamps from the left.
    - Turn on the 7th, 9th, and 11th lamps from the left.

    On the other hand, the target state cannot be reached by 1 operation or less. For instance, if you perform just one operation of turning on the 1st, 3rd, 5th, 7th, 9th, and 11th lamps from the left, the 5th lamp from the left is not off in the resulting state.

    Hence, print 2.

    Sample Input 2

    8 3
    ooo.oooo

    Sample Output 2

    4

    Explanation:

    The target state can be reached by the following 4 operations.

    - Turn on the 1st lamp from the left.
    - Turn on the 3rd and 6th lamps from the left.
    - Turn on the 2nd, 5th, and 8th lamps from the left.
    - Turn on the 7th lamp from the left.

    Sample Input 3

    40 5
    .oooo.o..o...oo.oo..o.oo.oo..o..o..o.oo.

    Sample Output 3

    14
*/