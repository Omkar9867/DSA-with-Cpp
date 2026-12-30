#include <bits/stdc++.h>

const int MAXD = 1000000 + 10;

int main(){
    long long n, C;
    std::cin >> n >> C;
    std::vector<std::vector<long long>> serviceCordinates(n, std::vector<long long>(3));
    std::set<long long> st;

    for(int i=0; i<n; i++){ // Add the values in arr
        long long a, b, c;
        std::cin >> a >> b >> c;
        serviceCordinates[i][0] = a;
        serviceCordinates[i][1] = b;
        serviceCordinates[i][2] = c;
    }
    for(int i=0; i<n; i++){ // Set the coordinates i.e. days uniquely for L and R+1
        st.insert(serviceCordinates[i][0]);
        st.insert(serviceCordinates[i][1] + 1);
    }

    std::map<long long, int> mp;
    int rank = 0;
    for (auto x : st){
        mp[x] = rank;
        rank++;
    }
    int m = rank;
    std::vector<long long> diff(m+1, 0); // Add the values in diff array 
    for(int i=0; i<n; i++){
        long long L = serviceCordinates[i][0];
        long long R = serviceCordinates[i][1];
        long long pay = serviceCordinates[i][2];

        int startDay = mp[L];
        int endDay = mp[R+1]; //!Note to add the R+1 because that is stored in map

        diff[startDay] += pay;
        diff[endDay] -= pay;
    }

    // Take the prefix of the diff array
    std::vector<long long> actual(m, 0);
    actual[0] = diff[0];
    for(int i=1; i<m; i++){
        actual[i] = actual[i-1] + diff[i];
    }

    // For final answer use the C for the day where value is more then C
    // But most important we will multiply with the diff of the unique cordinates found
    std::vector<long long> originalDays(st.begin(), st.end());
    long long ans = 0;
    for(int i=1; i<m; i++){
        long long span = originalDays[i] - originalDays[i-1];
        ans +=  std::min(actual[i-1], C) * span;
    }

    std::cout << ans << '\n';

    return 0;
}
// Time Complexity: O(N log N) due to sorting in set and map
// Space Complexity: O(N) for the difference array and map