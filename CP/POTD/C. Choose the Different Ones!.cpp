#include <bits/stdc++.h>

void solve_Wrong_(){
    int n, m, k;
    std::cin >> n >> m >> k;
    std::vector<int> a(n);
    std::vector<int> b(m);
    for(int i=0; i<n; i++){
        std::cin >> a[i];
    }
    for(int i=0; i<m; i++){
        std::cin >> b[i];
    }
    //------------------------------TC->O()--------------------------
    int countA = 0, countB = 0;
    for(int i=0; i<n; i++){
        if(a[i] <= k){
            countA++;
        }
    }
    for(int i=0; i<m; i++){
        if(b[i] <= k){
            countB++;
        }
    }

    if(countA >= k/2 && countB >= k/2){
        std::cout << "YES" <<'\n';
    }else{
        std::cout << "NO" <<'\n';
    }
}

void solve(){
    int n, m, k;
    std::cin >> n >> m >> k;
    std::vector<int> a(n);
    std::vector<int> b(m);
    for(int i=0; i<n; i++){
        std::cin >> a[i];
    }
    for(int i=0; i<m; i++){
        std::cin >> b[i];
    }
    //------------------------------TC->O()--------------------------
    std::set<int> s1, s2;
    for(int i=0; i<n; i++){
        s1.insert(a[i]);
    }
    for(int i=0; i<m; i++){
        s2.insert(b[i]);
    }
    int countA = 0, countB = 0;
    bool notfound = false;
    for(int i=1; i<=k; i++){
        if(!s1.count(i) && !s2.count(i)){
            notfound = true;
            break;
        }
        countA+= s1.count(i);
        countB+= s2.count(i);
    }

    if(notfound){
        std::cout << "NO" << '\n';
    // }else if(std::min(countA, countB) < k/2){
    }else if(countA < k/2 || countB < k/2){
        std::cout << "NO" << '\n';
    }else{
        std::cout << "YES" << '\n';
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

/*
    C. Choose the Different Ones!
    time limit per test2 seconds
    memory limit per test256 megabytes
    Given an array a
    of n
    integers, an array b
    of m
    integers, and an even number k
    .

    Your task is to determine whether it is possible to choose exactly k2
    elements from both arrays in such a way that among the chosen elements, every integer from 1
    to k
    is included.

    For example:

    If a=[2,3,8,5,6,5]
    , b=[1,3,4,10,5]
    , k=6
    , then it is possible to choose elements with values 2,3,6
    from array a
    and elements with values 1,4,5
    from array b
    . In this case, all numbers from 1
    to k=6
    will be included among the chosen elements.
    If a=[2,3,4,5,6,5]
    , b=[1,3,8,10,3]
    , k=6
    , then it is not possible to choose elements in the required way.
    Note that you are not required to find a way to choose the elements — your program should only check whether it is possible to choose the elements in the required way.

    Input
    The first line of the input contains a single integer t
    (1≤t≤104
    ) — the number of test cases. The descriptions of the test cases follow.

    The first line of each test case contains three integers n
    , m
    , and k
    (1≤n,m≤2⋅105
    , 2≤k≤2⋅min(n,m)
    , k
    is even) — the length of array a
    , the length of array b
    , and the number of elements to be chosen, respectively.

    The second line of each test case contains n
    integers a1,a2,…,an
    (1≤ai≤106
    ) — the elements of array a
    .

    The third line of each test case contains m
    integers b1,b2,…,bm
    (1≤bj≤106
    ) — the elements of array b
    .

    It is guaranteed that the sum of values n
    and m
    over all test cases in a test does not exceed 4⋅105
    .

    Output
    Output t
    lines, each of which is the answer to the corresponding test case. As the answer, output "YES" if it is possible to choose k2
    numbers from each array in such a way that among the chosen elements, every integer from 1
    to k
    is included. Otherwise, output "NO".

    You can output each letter in any case (lowercase or uppercase). For example, the strings "yEs", "yes", "Yes", and "YES" will be accepted as a positive answer.

    Example
    InputCopy
    6
    6 5 6
    2 3 8 5 6 5
    1 3 4 10 5
    6 5 6
    2 3 4 5 6 5
    1 3 8 10 3
    3 3 4
    1 3 5
    2 4 6
    2 5 4
    1 4
    7 3 4 4 2
    1 4 2
    2
    6 4 4 2
    1 5 2
    3
    2 2 1 4 3
    OutputCopy
    YES
    NO
    YES
    YES
    NO
    NO
    Note
    In the first test case of the example, it is possible to choose elements equal to 2
    , 3
    , and 6
    from array a
    and elements equal to 1
    , 4
    , and 5
    from array b
    . Thus, all numbers from 1
    to k=6
    are included among the chosen elements.

    In the second test case of the example, it can be shown that it is not possible to choose exactly three elements from each array in the required way.

    In the third test case of the example, it is possible to choose elements equal to 1
    and 3
    from array a
    and elements equal to 2
    and 4
    from array b
    . Thus, all numbers from 1
    to k=4
    are included among the chosen elements.
*/