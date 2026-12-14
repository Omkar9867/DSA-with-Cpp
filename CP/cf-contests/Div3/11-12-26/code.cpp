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
        int ans = INT_MAX;
        for(int i=0; i<n; i++){
            if(arr[i] % 3 == 2){
                ans = std::min(ans, arr[i]);
            }
        }
        if(ans == INT_MAX){
            std::cout << -1 << '\n';
        }else{
            std::cout << ans << '\n';
        }
    }
    return 0;
}

/*
A. Keys and Lockers
time limit per test1 second
memory limit per test256 megabytes
Dima came to a gym, where he is offered to choose one of the n
 keys to available lockers. The key with the number i
 written on it opens the locker with number ai
. Each key opens exactly one locker, and each locker has at most one key.

The lockers are arranged in blocks of three: white, blue, white. For example, consider the first 6
 lockers: locker 1
 is white, locker 2
 is blue, locker 3
 is white, locker 4
 is white again, locker 5
 is blue, and locker 6
 is white. Help Dima choose the key that opens the white locker with the smallest number.

If none of the offered keys opens a white locker, output −1
.

Input
Each test contains multiple test cases. The first line contains a single integer t
 (1≤t≤104)
 — the number of test cases. The description of the test cases follows.

The first line of each test case contains an integer n
 (1≤n≤5
) — the number of offered keys .

The second line of each test case contains n
 integers a1,a2…,an
 (1≤ai≤15
) — the numbers of the lockers opened by the corresponding keys .

Output
Output the minimum number of a white locker that can be opened by one of the offered keys. If there is no key to a white locker, output −1
.

Example
InputCopy
4
5
5 3 4 1 2
1
1
3
2 5 8
3
9 10 15
OutputCopy
1
1
-1
9
Note
In the first test case, Dima has keys to lockers numbered 5
, 3
, 4
, 1
, and 2
. Among these lockers, numbers 1
, 3
, and 4
 are white. The smallest of these numbers is 1
, so it is the answer for the first case.

In the third test case, all lockers with available keys are blue. Therefore, there is no suitable key, and the answer is −1
.

*/