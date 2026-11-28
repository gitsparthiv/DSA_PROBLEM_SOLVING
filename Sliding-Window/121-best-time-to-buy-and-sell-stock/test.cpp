#include <iostream>
#include <vector>
#include "solution.cpp"

using namespace std;

void printVector(const vector<int>& vec) {
    cout << "[";
    for (size_t i = 0; i < vec.size(); ++i) {
        cout << vec[i];
        if (i + 1 < vec.size()) cout << ", ";
    }
    cout << "]";
}

void runTestCase(int testNum, vector<int> prices, int expected) {
    Solution sol;
    int actual = sol.maxProfit(prices);
    
    bool passed = (actual == expected);
    cout << "Test Case " << testNum << ": ";
    if (passed) {
        cout << "[PASSED]\n";
    } else {
        cout << "[FAILED]\n";
        cout << "  Input:    prices = "; printVector(prices); cout << "\n";
        cout << "  Expected: " << expected << "\n";
        cout << "  Actual:   " << actual << "\n";
    }
}

int main() {
    cout << "=== Running Tests for 121. Best Time to Buy and Sell Stock ===\n\n";

    // Example 1
    runTestCase(1, {7, 1, 5, 3, 6, 4}, 5);

    // Example 2
    runTestCase(2, {7, 6, 4, 3, 1}, 0);

    // Edge Case 1: Single day
    runTestCase(3, {5}, 0);

    // Edge Case 2: Min price appears after max profit
    runTestCase(4, {2, 4, 1}, 2);

    return 0;
}
