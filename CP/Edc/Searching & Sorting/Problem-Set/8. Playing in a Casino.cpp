#include <bits/stdc++.h>

int main() {
    int t;
    std::cin >> t;

    while (t--) {
        int n, m;
        std::cin >> n >> m;

        std::vector<std::vector<int>> c(n, std::vector<int>(m));
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                std::cin >> c[i][j];
            }
        }

        // Create a vector for each column
        std::vector<int> col[m];
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                col[j].push_back(c[i][j]);
            }
        }

        long long ans = 0;

        for (int i = 0; i < m; i++) {
            sort(col[i].begin(), col[i].end());

            for (int j = n - 1; j >= 0; j--) {
                // Each number contributes to differences with all smaller numbers //!Understand the below approach
                ans += 1LL * j * col[i][j] - 1LL * (n - 1 - j) * col[i][j];
            }
        }

        std::cout << ans << std::endl;
    }

    return 0;
}

//Time Complexity:  O(m * n log n)
//Space Complexity: O(n * m)

/*
    B. Playing in a Casino

    Time Limit: 2 seconds
    Memory Limit: 256 megabytes

    Galaxy Luck, a well-known casino in the entire solar system, introduces a new card game.

    In this game, there is a deck that consists of n cards. Each card has m numbers written on it. Each of the n players receives exactly one card from the deck.

    Then all players play with each other in pairs, and each pair of players plays exactly once. Thus, if there are, for example, four players in total, then six games are played: the first against the second, the first against the third, the first against the fourth, the second against the third, the second against the fourth and the third against the fourth.

    Each of these games determines the winner in some way, but the rules are quite complicated, so we will not describe them here. All that matters is how many chips are paid out to the winner. Let the first player's card have the numbers a1, a2, ..., am, and the second player's card — b1, b2, ..., bm. Then the winner of the game gets |a1 - b1| + |a2 - b2| + ... + |am - bm| chips from the total pot, where |x| denotes the absolute value of x.

    To determine the size of the total pot, it is necessary to calculate the winners' total winnings for all games. Since there can be many cards in a deck and many players, you have been assigned to write a program that does all the necessary calculations.

    Input

    Each test consists of several test cases. The first line contains one integer t (1 <= t <= 1000) — the number of test cases. The description of the test cases follows.

    The first line of each test case contains two integers n and m (1 <= n * m <= 3 * 10^5) — the number of cards in the deck and the count of numbers on one card.

    Each of the following n lines of the test case set contains m integers ci,j (1 <= ci,j <= 10^6) — a description of the i-th card.

    It is guaranteed that the total n * m in all tests does not exceed 3 * 10^5.

    Output

    For each test case, print one number — the total amount of winnings from all games.

    Example

    Input:
    3
    3 5
    1 4 2 8 5
    7 9 2 1 4
    3 8 5 3 1
    1 4
    4 15 1 10
    4 3
    1 2 3
    3 2 1
    1 2 1
    4 2 7

    Output:
    50
    0
    31

    Note

    Consider the first test case.

    In the game between the first and second player, the winner receives |1 - 7| + |4 - 9| + |2 - 2| + |8 - 1| + |5 - 4| = 19 chips.

    In the game between the first and third player, the winner receives |1 - 3| + |4 - 8| + |2 - 5| + |8 - 3| + |5 - 1| = 18 chips.

    In the game between the second and third player, the winner receives |7 - 3| + |9 - 8| + |2 - 5| + |1 - 3| + |4 - 1| = 13 chips.

    The total is 19 + 18 + 13 = 50 chips.
*/