#include <bits/stdc++.h>

int main(){
    // List of range queries [L, R]
    std::vector<std::pair<long long, long long>> queries = {
        {50, 500},
        {500, 1000},
        {50, 1000}};

    // Store all unique coordinates required for compression
    // We insert L and (R+1) because a difference array
    // performs updates at the start and just after the end.
    std::set<long long> st;
    for (auto q : queries)
    {
        st.insert(q.first);
        st.insert(q.second + 1);
    }

    // Assign a compressed index (rank) to every unique coordinate
    std::map<long long, int> mp;
    int rank = 0;
    for (auto x : st)
    {
        mp[x] = rank;
        rank++;
    }

    // Number of compressed coordinates
    int m = rank;

    // Difference array over compressed coordinates
    std::vector<long long> diff(m + 1, 0);

    // Value to be added to every queried range
    long long addValue = 2;

    // Apply range updates on the compressed difference array
    for (auto q : queries)
    {
        long long L = q.first;
        long long R = q.second;

        int leftRank = mp[L];
        int rightRank = mp[R + 1];

        // Start adding from L
        diff[leftRank] += addValue;

        // Stop adding after R
        diff[rightRank] -= addValue;
    }

    // Convert the difference array into the final prefix array
    std::vector<long long> prefixSum(m, 0);
    prefixSum[0] = diff[0];

    for (int i = 1; i < m; i++)
    {
        prefixSum[i] = prefixSum[i - 1] + diff[i];
    }

    return 0;
}

// Time Complexity: O(N log N) due to sorting and map insertions, where N is the number of queries
// Space Complexity: O(N) for storing coordinates and differnce array