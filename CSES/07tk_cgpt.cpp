#include <iostream>
#include <vector>
using namespace std;

// Function to calculate the number of ways to place two knights
// on a k x k board such that they do not attack each other
vector<long long> calculateWays(int n) {
    vector<long long> result(n + 1);
    for (long long k = 1; k <= n; ++k) {
        // Total ways to place two knights
        long long totalWays = (k * k) * (k * k - 1) / 2;

        // Ways two knights can attack each other
        long long attackWays = 4 * (k - 1) * (k - 2);

        // Non-attacking ways
        result[k] = totalWays - attackWays;
    }
    return result;
}

int main() {
    int n;
    cin >> n;

    // Calculate results for all boards up to size n
    vector<long long> result = calculateWays(n);

    // Print results
    for (int k = 1; k <= n; ++k) {
        cout << result[k] << endl;
    }

    return 0;
}
