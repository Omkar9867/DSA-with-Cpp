#include <bits/stdc++.h>

const int MAXD = 1000000 + 10;

int main(){
    long long n, C;
    std::cin >> n >> C;

    std::vector<long long> diff(MAXD, 0);

    for(int i=0; i<n; i++){ /// Building the diff array assuming a and b the idx and c the value
        long long a, b, c;
        std::cin >> a >> b >> c;
        diff[a] += c;
        diff[b+1] -= c;
    }

    // Take the prefix of the diff array
    std::vector<long long> actual(MAXD+1, 0);
    for(int i=1; i<=MAXD; i++){
        actual[i] = actual[i-1] + diff[i];
    }

    // For final answer use the C for the day where value is more then C
    long long ans = 0;
    for(int i=1; i<=MAXD; i++){
        ans+= std::min(actual[i], C);
    }

    std::cout << ans << '\n';

    return 0;
}
// Time Complexity: O(N + D), where D is the maximum day (<= 10^6).
// Space Complexity: O(D) for the difference array and prefix sum array.