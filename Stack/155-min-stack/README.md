# 155. Min Stack

**Difficulty:** Medium  
**Topic:** Stack / Design  
**LeetCode Link:** [155. Min Stack](https://leetcode.com/problems/min-stack/)

---

## Problem Statement

Design a stack that supports push, pop, top, and retrieving the minimum element in constant time.

Implement the `MinStack` class:
- `MinStack()` initializes the stack object.
- `void push(int val)` pushes the element `val` onto the stack.
- `void pop()` removes the element on the top of the stack.
- `int top()` gets the top element of the stack.
- `int getMin()` retrieves the minimum element in the stack.

You must implement a solution with $\mathcal{O}(1)$ time complexity for each function.

---

### Examples

#### Example 1:
- **Input:** `["MinStack","push","push","push","getMin","pop","top","getMin"]`, `[[],[-2],[0],[-3],[],[],[],[]]`
- **Output:** `[null,null,null,null,-3,null,0,-2]`

---

### Constraints

- $-2^{31} \le \text{val} \le 2^{31} - 1$
- Methods `pop`, `top` and `getMin` operations will always be called on **non-empty** stacks.
- At most $3 \times 10^4$ calls will be made to `push`, `pop`, `top`, and `getMin`.

---

## My Approach
Use two stacks:
- `st`: stores all pushed elements.
- `min`: stores the running minimum history.
  - On `push(val)`: if `min.empty() || val <= min.top()`, push `val` to `min`, then push `val` to `st`.
  - On `pop()`: if `st.top() == min.top()`, pop `min` too, then pop `st`.
  - `top()` returns `st.top()`; `getMin()` returns `min.top()`.

## Key Insight
Use `<=` (not `<`) when pushing to `min`, so duplicate minimums are preserved and popping one copy doesn't lose the remaining minimum.

## Code
```cpp
class MinStack {
    stack<int> st;
    stack<int> min;
public:
    MinStack() {}

    void push(int val) {
        if (min.empty() || val <= min.top()) {
            min.push(val);
        }
        st.push(val);
    }

    void pop() {
        if (st.top() == min.top()) {
            min.pop();
        }
        st.pop();
    }

    int top() {
        return st.top();
    }

    int getMin() {
        return min.top();
    }
};
```

## Complexity
- **Time Complexity:** $\mathcal{O}(1)$ for `push`, `pop`, `top`, and `getMin`.
- **Space Complexity:** $\mathcal{O}(N)$ worst case for the two stacks.

## Mistakes I Made
- Initially forgot `return` in `top()` and `getMin()` (left `return 0;`).
- Almost used `<` instead of `<=` for `min` stack, which would fail on duplicate minimums.

## What I Learned
- A monotonic-like auxiliary stack (`min`) tracks LIFO minimum history in $\mathcal{O}(1)$ time.
