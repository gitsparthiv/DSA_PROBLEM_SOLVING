#include <bits/stdc++.h>
#include "solution.cpp"
using namespace std;

int main() {
    MinStack minStack;
    minStack.push(-2);
    minStack.push(0);
    minStack.push(-3);
    assert(minStack.getMin() == -3);
    minStack.pop();
    assert(minStack.top() == 0);
    assert(minStack.getMin() == -2);

    cout << "All LC 155 test cases passed!" << endl;
    return 0;
}
