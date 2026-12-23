#include <bits/stdc++.h>

int main() {
    int t;
    std::cin >> t;

    while (t--) {
        std::string s;
        std::cin >> s;
        int n = s.size();
        long long ans = 1;

        for (int i=s.size()-1; i >= 0; i--){
            if (s[i] == 'S') {
                ans = 2* ans + 1 ;
            }
            else {
                ans++; // Here x+1 because the smallest possible after the S is S+1 i.e 2 so when L is ate the smallest part will be 1
            }
        }
        
        std::cout << (s[n-1] == 'L' ? -1 : ans) << '\n';
    }
    
    return 0;
}

// for (int i=s.size()-1; i >= 0; i--){
//     if (s[i] == 'S') {
//         ans = 2 * ans + 1;
//     }
//     else {
//         if (ans == 1) {
//             possible = false;
//             break;
//         }
//         ans++;
//     }
// }

/*
B. The Last Piece
time limit per test1 second
memory limit per test256 megabytes
Tanya has a 1×n
 chocolate bar consisting of a single row of identical squares. You do not know the value of n
.

Each time, Tanya chooses where to break the remaining bar. She must break it along a boundary between two adjacent squares into two nonempty pieces of unequal length.

She keeps one piece and eats the other. She writes S in her diary if she keeps the shorter piece, or L if she keeps the longer one.

The diary lists all the breaks in chronological order (that is, you are given a string consisting only of the letters S and L). After the last break, Tanya has exactly one square left.

Find the minimum possible initial number of squares n
 in the bar or determine that the diary is impossible.

Input
Each test contains multiple test cases. The first line contains the number of test cases t
 (1≤t≤104
). The description of the test cases follows.

Each test case contains one string s
 (2≤|s|≤50
) consisting of the characters S and L. The i
-th character of s
 is the entry Tanya made after the i
-th break.

Output
For each test case, print the minimum possible initial number of squares n
 in the bar. If the diary is impossible, print −1
.

Example
InputCopy
9
LS
SL
SLS
LLS
SSL
SSS
LSS
SLSS
SSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSS
OutputCopy
4
-1
9
5
-1
15
8
17
2251799813685247
Note
In the second test case (SL), Tanya would have to keep the longer piece after the last break and be left with just one square. This is impossible because both pieces must be nonempty.

In the third test case (SLS), Tanya can start with a bar of 9
 squares and make the following breaks.

9=4+5
. She keeps the shorter piece (4
 squares) and eats the other 5
 squares, so she writes S.
4=1+3
. She keeps the longer piece (3
 squares) and eats the remaining square, so she writes L.
3=1+2
. She keeps the shorter piece (1
 square) and eats the other 2
 squares, so she writes S.

In each row, the downward arrow points to the piece Tanya keeps.

If Tanya starts with fewer than 9
 squares, she cannot record SLS and finish with exactly one square.

In the last test case, the diary consists of 50
 letters S. Note that the answer may be too large to fit in a 32-bit integer.


*/