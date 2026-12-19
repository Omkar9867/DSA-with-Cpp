#include <bits/stdc++.h>

int getXor(int n) {
    if (n % 4 == 0) return n;
    if (n % 4 == 1) return 1;
    if (n % 4 == 2) return n + 1;
    return 0;
}

void solve() {
    int n;
    std::cin >> n;

    int x = getXor(n - 1);

    if (x == n)
        std::cout << 0 << '\n';
    else if (x == 0)
        std::cout << 1 << '\n';
    else
        std::cout << 2 << '\n';
}

int main() {
    int t;
    std::cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}

// We must have the knowledge:
// For the given m to any number "n" the observation is "% by 4" adn "0 to m xor"
// m%4 = 0 → 0 to m XOR = m

// m%4 = 1 → 0 to m XOR = 1

// m%4 = 2 → 0 to m XOR = m + 1

// m%4 = 3 → 0 to m XOR = 0