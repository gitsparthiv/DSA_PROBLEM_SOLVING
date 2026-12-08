# 20. Valid Parentheses

**Difficulty:** Easy  
**Topic:** Stack / String  
**LeetCode Link:** [20. Valid Parentheses](https://leetcode.com/problems/valid-parentheses/)

---

## Problem Statement

Given a string `s` containing just the characters `'('`, `')'`, `'{'`, `'}'`, `'['` and `']'`, determine if the input string is valid.

An input string is valid if:
1. Open brackets must be closed by the same type of brackets.
2. Open brackets must be closed in the correct order.
3. Every close bracket has a corresponding open bracket of the same type.

---

### Examples

#### Example 1:
- **Input:** `s = "()"`
- **Output:** `true`

#### Example 2:
- **Input:** `s = "()[]{}"`
- **Output:** `true`

#### Example 3:
- **Input:** `s = "(]"`
- **Output:** `false`

#### Example 4:
- **Input:** `s = "([])"`
- **Output:** `true`

---

### Constraints

- $1 \le \text{s.length} \le 10^4$
- `s` consists of parentheses parentheses only `'()[]{}'`.

---

## My Approach
Use a `stack<char>` to track unresolved opening brackets:
- Push `'('`, `'{'`, `'['` onto `st`.
- On a closing bracket, first check `if (st.empty()) return false;`.
- If `st.top()` matches the closing bracket, `st.pop()`; otherwise `return false;`.
- Return `st.empty()` at the end.

## Key Insight
Always guard `st.top()` with `if (st.empty()) return false;` so a stray closing bracket (e.g., `"]"`) never causes undefined behavior.

## Code
```cpp
class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        for (char c : s) {
            if (c == '(' || c == '{' || c == '[') {
                st.push(c);
            } else if (st.empty()) {
                return false;
            } else if ((c == ')' && st.top() == '(') ||
                       (c == '}' && st.top() == '{') ||
                       (c == ']' && st.top() == '[')) {
                st.pop();
            } else {
                return false;
            }
        }
        return st.empty();
    }
};
```

## Complexity
- **Time Complexity:** $\mathcal{O}(N)$ — single pass through `s`.
- **Space Complexity:** $\mathcal{O}(N)$ — worst case all opening brackets.

## Mistakes I Made
- Initially called `st.top()` before checking `st.empty()`.

## What I Learned
- Stack's LIFO order naturally matches nested brackets, and `st.empty()` must always precede `st.top()`.
