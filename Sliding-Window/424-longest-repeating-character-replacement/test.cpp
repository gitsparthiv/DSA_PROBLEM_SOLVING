#include <bits/stdc++.h>
#include "solution.cpp"
using namespace std;

int main() {
    Solution sol;

    assert(sol.characterReplacement("ABAB", 2) == 4);
    assert(sol.characterReplacement("AABABBA", 1) == 4);
    assert(sol.characterReplacement("AAAA", 0) == 4);
    assert(sol.characterReplacement("ABCDE", 1) == 2);

    cout << "All LC 424 test cases passed!" << endl;
    return 0;
}
