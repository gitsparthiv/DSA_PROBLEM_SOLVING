#include <bits/stdc++.h>
#include "solution.cpp"
using namespace std;

int main() {
    Solution sol;

    assert(sol.lengthOfLongestSubstring("abcabcbb") == 3);
    assert(sol.lengthOfLongestSubstring("bbbbb") == 1);
    assert(sol.lengthOfLongestSubstring("pwwkew") == 3);
    assert(sol.lengthOfLongestSubstring("") == 0);
    assert(sol.lengthOfLongestSubstring("au") == 2);

    cout << "All LC 3 test cases passed!" << endl;
    return 0;
}
