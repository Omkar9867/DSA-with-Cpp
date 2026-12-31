#include <bits/stdc++.h>

typedef long long ll;
typedef std::vector<ll> vl;

void solve(){
    int n;
    std::cin >> n;
    vl a(n);
    for(int i=0; i<n; i++){
        std::cin >> a[i];
    }
    //---------------------------TC->O()---------------------
    // 1. Precomute the prefix sum array first
    vl prefix(n+1, 0);
    for(int i=1; i<n; i++){
        prefix[i] = prefix[i-1] + a[i-1];
    }
    // 2. for every l and r, remove l-i and for every r as sub array see if it is divisible by n
    int count = 0;
    for(int i=1; i<=n; i++){ // L can be i
        int r = i+1;
        while(r <= n){ // !TLE😥😓
            if(prefix[r] - prefix[i-1] % n == 0){
                count++;
            }
            r++;
        }
    }
    std::cout << count << '\n';
}

void solve2(){
    int n;
    std::cin >> n;
    vl a(n);
    for(int i=0; i<n; i++){
        std::cin >> a[i];
    }
    //---------------------------TC->O()---------------------
    // Precomute the prefix sum array first and add the sum in the map to find the point where the divisibility might happen
    std::map<long long, long long> m;
    //* Important: If prefix sum itself is divisible by n, remainder = 0. So we initialize m[0] = 1.
    m[0] = 1;
    long long preS = 0;
    for(int i=0; i<n; i++){
        preS += a[i];
        long long remainder = (preS % n + n) % n;
        m[remainder]++;
    }
    
    long long ans = 0;

    // If a remainder appears k times,
    // number of ways to choose 2 of them = kC2
    // = k*(k-1)/2
    // Each pair represents a subarray divisible by n.
    for (auto it : m){
        ans += (it.second * (it.second - 1) / 2);
    }

    std::cout << ans << std::endl;
}

int main(){
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    solve2();
    return 0;
}

/*
    CSES Problem Set
    Subarray Divisibility
    Time limit: 1.00 s Memory limit: 512 MB
    Given an array of n integers, your task is to count the number of subarrays where the sum of values is divisible by n.
    Input
    The first input line has an integer n: the size of the array.
    The next line has n integers a_1,a_2,\dots,a_n: the contents of the array.
    Output
    Print one integer: the required number of subarrays.
    Constraints

    1 \le n \le 2 \cdot 10^5
    -10^9 \le a_i \le 10^9

    Example
    Input:
    5
    3 1 2 7 4

    Output:
    1
*/