#include <bits/stdc++.h>
using namespace std;

int main(){

    // n = size of the array
    // q = number of queries
    int n, q;
    cin >> n >> q;

    // 1-based array
    vector<long long> a(n + 1);

    // prefix_sum[i] stores the sum of the first i elements
    vector<long long> prefix_sum(n + 1, 0);

    // weight_prefix_sum[i] stores:
    // 1*a[1] + 2*a[2] + ... + i*a[i]
    vector<long long> weight_prefix_sum(n + 1, 0);

    // Build both prefix arrays
    for (long long i = 1; i <= n; i++)
    {
        cin >> a[i];

        prefix_sum[i] = prefix_sum[i - 1] + a[i];
        weight_prefix_sum[i] = weight_prefix_sum[i - 1] + i * a[i];
    }

    // Process each weighted range sum query
    while (q--)
    {
        long long L, R;
        cin >> L >> R;

        // term1 = Σ(i * a[i]) over the range [L, R]
        long long term1 = weight_prefix_sum[R] - weight_prefix_sum[L - 1];

        // term2 = (L-1) * Σ(a[i]) over the range [L, R]
        long long term2 = (L - 1) * (prefix_sum[R] - prefix_sum[L - 1]);

        // Weighted range sum:
        // Σ((i-L+1) * a[i]) for L <= i <= R
        cout << term1 - term2 << '\n';
    }

    return 0;
}

// Time Complexity: O(1) per query
// Space Complexity: O(n)

/*
    Problem
    Given an array of N elements, answer the following Q queries,
    ● Query = L, R
    ● Result = A[L] + 2 * A[L + 1] + 3 * A[L + 2] + …. (R - L + 1) * A[R]
*/