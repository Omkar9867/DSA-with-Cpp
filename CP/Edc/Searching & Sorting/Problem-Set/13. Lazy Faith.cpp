#include <bits/stdc++.h>

#define int long long // For large distances
using ll = long long;

int32_t main(){
    std::ios_base::sync_with_stdio(0);
    std::cin.tie(0);
    std::cout.tie(0);

    int a, b, q;
    std::cin >> a >> b >> q;

    std::vector<int> s(a + 2), t(b + 2); // Shrines and temples with sentinels

    for (int i = 1; i <= a; i++){
        std::cin >> s[i];
    }
    
    for (int i = 1; i <= b; i++){
        std::cin >> t[i];
    }

    // Add sentinels for boundary
    s[0] = t[0] = -1e18;
    s[a + 1] = t[b + 1] = 1e18;

    while (q--){
        int x;
        std::cin >> x;

        int ans = 1e18;

        // Find nearest shrines and temples to the left and right of x
        int ls = *(--upper_bound(s.begin(), s.end(), x)); // Left shrine
        int lt = *(--upper_bound(t.begin(), t.end(), x)); // Left temple
        int rs = *lower_bound(s.begin(), s.end(), x);     // Right shrine
        int rt = *lower_bound(t.begin(), t.end(), x);     // Right temple

        // Case 1: Go left to the nearest of shrine or temple
        ans = std::min(ans, x - std::min(ls, lt));

        // Case 2: Go left to shrine, right to temple
        ans = std::min(ans, rt - ls + std::min(x - ls, rt - x));

        // Case 3: Go left to temple, right to shrine
        ans = std::min(ans, rs - lt + std::min(rs - x, x - lt));

        // Case 4: Go right to nearest of shrine or temple
        ans = std::min(ans, std::max(rs, rt) - x);

        std::cout << ans << "\n";
    }

    return 0;
}

// Time Complexity: O((a+b) + Q * log(a+b))
// Space Complexity: O(a+b)

/*
    D - Lazy Faith  / 
    Time Limit: 2 sec / Memory Limit: 1024 MiB

    Score : 
    400 points

    Problem Statement
    Along a road running in an east-west direction, there are 
    A shrines and 
    B temples. The 
    i-th shrine from the west is located at a distance of 
    s 
    i
    ​
    meters from the west end of the road, and the 
    i-th temple from the west is located at a distance of 
    t 
    i
    ​
    meters from the west end of the road.

    Answer the following 
    Q queries:

    Query 
    i (
    1≤i≤Q): If we start from a point at a distance of 
    x 
    i
    ​
    meters from the west end of the road and freely travel along the road, what is the minimum distance that needs to be traveled in order to visit one shrine and one temple? (It is allowed to pass by more shrines and temples than required.)
    Constraints
    1≤A,B≤10 
    5
    
    1≤Q≤10 
    5
    
    1≤s 
    1
    ​
    <s 
    2
    ​
    <...<s 
    A
    ​
    ≤10 
    10
    
    1≤t 
    1
    ​
    <t 
    2
    ​
    <...<t 
    B
    ​
    ≤10 
    10
    
    1≤x 
    i
    ​
    ≤10 
    10
    
    s 
    1
    ​
    ,...,s 
    A
    ​
    ,t 
    1
    ​
    ,...,t 
    B
    ​
    ,x 
    1
    ​
    ,...,x 
    Q
    ​
    are all different.
    All values in input are integers.
    Input
    Input is given from Standard Input in the following format:

    A 
    B 
    Q
    s 
    1
    ​
    
    :
    s 
    A
    ​
    
    t 
    1
    ​
    
    :
    t 
    B
    ​
    
    x 
    1
    ​
    
    :
    x 
    Q
    ​
    
    Output
    Print 
    Q lines. The 
    i-th line should contain the answer to the 
    i-th query.

    Sample Input 1
    Copy
    2 3 4
    100
    600
    400
    900
    1000
    150
    2000
    899
    799
    Sample Output 1
    Copy
    350
    1400
    301
    399
    There are two shrines and three temples. The shrines are located at distances of 
    100,600 meters from the west end of the road, and the temples are located at distances of 
    400,900,1000 meters from the west end of the road.

    Query 
    1: If we start from a point at a distance of 
    150 meters from the west end of the road, the optimal move is first to walk 
    50 meters west to visit a shrine, then to walk 
    300 meters east to visit a temple.
    Query 
    2: If we start from a point at a distance of 
    2000 meters from the west end of the road, the optimal move is first to walk 
    1000 meters west to visit a temple, then to walk 
    400 meters west to visit a shrine. We will pass by another temple on the way, but it is fine.
    Query 
    3: If we start from a point at a distance of 
    899 meters from the west end of the road, the optimal move is first to walk 
    1 meter east to visit a temple, then to walk 
    300 meters west to visit a shrine.
    Query 
    4: If we start from a point at a distance of 
    799 meters from the west end of the road, the optimal move is first to walk 
    199 meters west to visit a shrine, then to walk 
    200 meters west to visit a temple.
    Sample Input 2
    Copy
    1 1 3
    1
    10000000000
    2
    9999999999
    5000000000
    Sample Output 2
    Copy
    10000000000
    10000000000
    14999999998
    The road is quite long, and we may need to travel a distance that does not fit into a 
    32-bit integer.
*/