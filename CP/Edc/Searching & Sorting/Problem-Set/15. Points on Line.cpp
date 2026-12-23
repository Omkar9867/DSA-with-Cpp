#include <bits/stdc++.h>

void solve(){
    int n, d;
    std::cin >> n >> d;
    std::vector<int>v(n);
    for(int i=0; i<n; i++){
        std::cin >> v[i];
    }
    //------------------------------------TC->O(nlogn)----------------------------
    long long ans=0;
    for(int i=2; i<n; i++){ // Iterating rightmost point where minimum to have 2 nums.
        int idx = std::lower_bound(v.begin(), v.end(), v[i] - d) - v.begin(); // Here the formula comes where (r->rightmost, i->idx)xr-xi <= d == xi >= xr-d;
        long long temp = i - idx;
        if(temp >= 2){
            ans += (temp*(temp-1))/2;
        } 
    }
    std::cout << ans << '\n';
}

int main(){
    int t = 1;
    // std::cin >> t;
    while(t--){
        solve();
    }
    return 0;
}

/*
A. Points on Line
time limit per test2 seconds
memory limit per test256 megabytes
Little Petya likes points a lot. Recently his mom has presented him n points lying on the line OX. Now Petya is wondering in how many ways he can choose three distinct points so that the distance between the two farthest of them doesn't exceed d.

Note that the order of the points inside the group of three chosen points doesn't matter.

Input
The first line contains two integers: n and d (1 ≤ n ≤ 105; 1 ≤ d ≤ 109). The next line contains n integers x1, x2, ..., xn, their absolute value doesn't exceed 109 — the x-coordinates of the points that Petya has got.

It is guaranteed that the coordinates of the points in the input strictly increase.

Output
Print a single integer — the number of groups of three points, where the distance between two farthest points doesn't exceed d.

Please do not use the %lld specifier to read or write 64-bit integers in С++. It is preferred to use the cin, cout streams or the %I64d specifier.

Examples
InputCopy
4 3
1 2 3 4
OutputCopy
4
InputCopy
4 2
-3 -2 -1 0
OutputCopy
2
InputCopy
5 19
1 10 20 30 50
OutputCopy
1
Note
In the first sample any group of three points meets our conditions.

In the seconds sample only 2 groups of three points meet our conditions: {-3, -2, -1} and {-2, -1, 0}.

In the third sample only one group does: {1, 10, 20}.


*/