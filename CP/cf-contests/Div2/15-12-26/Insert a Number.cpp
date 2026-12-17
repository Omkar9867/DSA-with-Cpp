#include <bits/stdc++.h>

// int main(){
//     int t;
//     std::cin >> t;
//     while(t--){
//         int n , x;
//         std::cin >> n >> x;
//         std::vector<int> arr(n);
//         for(int i=0; i<n; i++){
//             std::cin >> arr[i];
//         }
//         //------------------------------TC->O()---------------------------
//         int tempVal = 0;
//         std::vector<int> result;
//         if(arr[0] < x){
//             tempVal = x;
//         }else{
//             tempVal = arr[0];
//         }
//         for(int i=1; i<n; i++){
//             int currMax = std::max(arr[i-1], arr[i]);
//             int ans = 0;
//             if(currMax < x){
//                 ans = tempVal + x;
//             }else{
//                 ans = tempVal + currMax;
//             }
//             tempVal = ans;
//             result.push_back(ans);
//         }
//         if(arr[n-1] < x){
//                 result.push_back(tempVal + x);
//         }else{
//                 result.push_back(tempVal + arr[n-1]);
//         }
//         for(int i=0; i<n; i++){
//             std::cout << result[i] << ' ';
//         }
//         std::cout << '\n';
//     }
//     return 0;
// }

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n , x;
        std::cin >> n >> x;
        std::vector<int> arr(n);
        for(int i=0; i<n; i++){
            std::cin >> arr[i];
        }
        //------------------------------TC->O(N)---------------------------
        long long sum = 0;
        long long modifiedSum = 0;
        int mx = 0;

        for (int i = 0; i < n; i++) {
            mx = std::max(mx, arr[i]);
            sum += mx;
            modifiedSum += std::max(mx, x);
            long long ans = std::max(
                x + modifiedSum,
                sum + std::max(mx, x)
            );

            std::cout << ans << " ";
        }
        std::cout << '\n';
    }
    return 0;
}

/*
    A. Insert a Number
    time limit per test1 second
    memory limit per test256 megabytes
    You are given an array a1,a2,…,an
    and an integer x
    .

    Define the cost of an array as the sum of the maximums of all its non-empty prefixes. For example, the cost of the array [2,1,4]
    is max(2)+max(2,1)+max(2,1,4)=2+2+4=8
    .

    For each i
    from 1
    to n
    , you need to independently solve the following problem:

    Consider the array a1,a2,…,ai
    . You must insert the number x
    exactly once, at any position in this array (including the beginning or the end). Find the maximum possible cost of the array after the insertion.
    Input
    Each test contains multiple test cases. The first line contains the number of test cases t
    (1≤t≤100
    ). The description of the test cases follows.

    The first line of each test case contains two integers n
    and x
    (1≤n≤100
    , 1≤x≤106
    ).

    The second line contains n
    integers a1,a2,…,an
    (1≤ai≤106
    ).

    Output
    For each test case, output n
    integers c1,c2,…,cn
    , where ci
    is the maximum possible cost of the array after inserting the number x
    into the array a1,a2,…,ai
    .

    Example
    InputCopy
    4
    1 1
    1
    3 2
    3 2 1
    4 9
    7 2 6 10
    7 5
    1 2 3 4 5 6 7
    OutputCopy
    2 
    6 9 12 
    18 27 36 46 
    10 15 20 25 30 36 43 
    Note
    In the first test case, inserting 1
    gives the array [1,1]
    . Both non-empty prefixes have a maximum of 1
    , so the cost is 1+1=2
    .

    In the second test case, for each prefix, we can insert 2
    immediately after 3
    . Every non-empty prefix of the resulting array then has a maximum of 3
    . No prefix maximum can exceed 3
    , so the answers are 6
    , 9
    , and 12
    .
*/