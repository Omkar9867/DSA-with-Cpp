// void solve(){
//     int n;
//     std::cin >> n;
//     std::vector<int> arr(n);
//     for(int i=0; i<n; i++){
//         std::cin >> arr[i];
//     }
//     //--------------------------TC->O(N)-------------------
//     int ans = 0;
//     for(int i=1; i<n; i++){
//         // int remStrength = std::max(arr[i-1], arr[i]) - 1;
//         // if(i >= n-2){
//         //     ans = std::max(arr[i-1], remStrength);
//         // }
//         // arr[i] = remStrength;
//         ans = std::max(ans, std::min(arr[i - 1], arr[i]));
//     }
//     std::cout << ans-1 << '\n';
// }

#include <bits/stdc++.h>

void solve(){
    int n;
    std::cin >> n;
    std::vector<int> arr(n);
    for(int i=0; i<n; i++){
        std::cin >> arr[i];
    }
    //--------------------------TC->O(N)-------------------
    long long mx = *std::max_element(arr.begin(), arr.end());

    if(arr[0] == mx || arr[n-1] == mx){
        std::cout << mx-1 << '\n';
    }else{
        std::cout << mx-2 << '\n';
    }
}


int main(){
    int t;
    std::cin >> t;
    while(t--){
        solve();
    }
    return 0;
}

// Intution is consider mx at first or last inx,
// We'll have all others play and last when max opporutinity comes only one will minus
// if max is somewhere between, then we'll let its left and right side play, which is 2 sides, so max will minus twice;

/*
A. Tired Knights
time limit per test1 second
memory limit per test256 megabytes
There are n
 knights in a row. Their strengths, from left to right, are a1,a2,…,an
.

While at least two knights remain, choose any two adjacent knights to duel. The stronger knight wins. If the knights are equally strong, either one can win. The loser leaves the row. The winner gets tired from the duel, so their strength decreases by 1
.

In other words, if the two knights have strengths x
 and y
 before the duel, a single knight of strength max(x,y)−1
 remains in their place after the duel. All other knights stay in the same order. A knight's strength can become zero or negative during the process.

What is the maximum possible strength of the last remaining knight?

Input
Each test contains multiple test cases. The first line contains the number of test cases t
 (1≤t≤100
). The description of the test cases follows.

The first line of each test case contains an integer n
 (2≤n≤50
) — the number of knights.

The second line contains n
 integers a1,a2,…,an
 (1≤ai≤109
) — their initial strengths.

Output
For each test case, print the maximum possible strength of the last remaining knight.

Example
InputCopy
6
3
10 1 1
3
9 10 9
4
1 5 1 5
5
1 1 2 1 1
2
1 1
6
1 1 5 5 1 1
OutputCopy
9
8
4
0
0
3
Note
In the first test case, the two knights of strength 1
 can duel first. This leaves strengths 10
 and 0
, and the final duel leaves strength 9
.

In the second test case, the two knights of strength 9
 cannot duel each other first because they are not adjacent. Either possible first duel leaves two knights of strength 9
, so the final strength is 8
.

In the third test case, we can choose the two leftmost knights for each duel. The row of strengths changes from [1,5,1,5]
 to [4,1,5]
, then to [3,5]
, and finally to [4]
.

In the fourth test case, the first two knights can duel, followed by the last two. This leaves three knights with strengths [0,2,0]
. Either choice of the next pair leads to a final strength of 0
.


*/