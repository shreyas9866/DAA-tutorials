#include <bits/stdc++.h>
using namespace std;

// Function to find minimum cost of Optimal BST
int optimalBST(vector<int> &keys, vector<int> &freq, int n) {
    vector<vector<int>> cost(n, vector<int>(n, 0));

    // Cost of a single key is equal to its frequency
    for (int i = 0; i < n; i++)
        cost[i][i] = freq[i];

    // L is chain length (number of keys in current subproblem)
    for (int L = 2; L <= n; L++) {
        for (int i = 0; i <= n - L; i++) {
            int j = i + L - 1;
            cost[i][j] = INT_MAX;

            // Calculate sum of frequencies from i to j
            int sum = 0;
            for (int k = i; k <= j; k++)
                sum += freq[k];

            // Try making each key in interval [i..j] as root
            for (int r = i; r <= j; r++) {
                int c = ((r > i) ? cost[i][r - 1] : 0) +
                        ((r < j) ? cost[r + 1][j] : 0) + sum;
                cost[i][j] = min(cost[i][j], c);
            }
        }
    }

    return cost[0][n - 1];
}

int main() {
    int n;
    cout << "Enter number of keys: ";
    cin >> n;

    vector<int> keys(n), freq(n);
    cout << "Enter keys: ";
    for (int i = 0; i < n; i++) cin >> keys[i];
    cout << "Enter frequencies: ";
    for (int i = 0; i < n; i++) cin >> freq[i];

    cout << "Minimum cost of Optimal BST: " << optimalBST(keys, freq, n);
    return 0;
}
