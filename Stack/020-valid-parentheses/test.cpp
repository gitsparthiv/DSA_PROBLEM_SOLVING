#include <bits/stdc++.h>
#include "solution.cpp"
using namespace std;

int main() {
    Solution sol;

    assert(sol.isValid("()") == true);
    assert(sol.isValid("()[]{}") == true);
    assert(sol.isValid("(]") == false);
    assert(sol.isValid("([])") == true);
    assert(sol.isValid("([)]") == false);
    assert(sol.isValid("]") == false);

    cout << "All LC 20 test cases passed!" << endl;
    return 0;
}
