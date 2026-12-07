# Stack — Core Concepts & C++ STL Basics

## 1. What is a Stack?
A **Stack** is a linear data structure that follows **LIFO (Last In, First Out)**.
- Think of a stack of plates: you can only add a plate to the **top**, and you can only remove the plate currently on the **top**.
- The **last** element pushed is the **first** element popped.

---

## 2. Core Operations & Time Complexity
| Operation | What it does | Time Complexity |
|---|---|---|
| `push(x)` | Adds `x` to the top of the stack | $\mathcal{O}(1)$ |
| `pop()` | Removes the top element (returns `void` in C++) | $\mathcal{O}(1)$ |
| `top()` | Returns a reference to the top element without removing it | $\mathcal{O}(1)$ |
| `empty()` | Returns `true` if the stack has 0 elements | $\mathcal{O}(1)$ |
| `size()` | Returns the number of elements in the stack | $\mathcal{O}(1)$ |

> **Space Complexity:** $\mathcal{O}(N)$ where $N$ is the number of elements stored in the stack.

---

## 3. C++ STL `std::stack` Syntax
```cpp
#include <stack>
using namespace std;

stack<int> st;
st.push(10);      // stack: [10]
st.push(20);      // stack: [10, 20] (20 is on top)

int x = st.top(); // x = 20 (stack unchanged)
st.pop();         // removes 20; stack: [10]

if (!st.empty()) {
    st.pop();     // removes 10; stack: []
}
```

---

## 4. Common Traps (Must-Know)
1. **Calling `st.top()` or `st.pop()` on an empty stack = Undefined Behavior / Crash.**
   Always check `if (!st.empty())` (or `if (st.empty()) return false;`) first.
2. **`st.pop()` returns `void` in C++.**
   To read and remove the top element, always do:
   ```cpp
   int val = st.top();
   st.pop();
   ```
3. **No random access or iteration.**
   You cannot do `st[0]` or `for (int x : st)`. If you need to iterate, use a `vector<T>` as a stack (`push_back`, `pop_back`, `back`, `empty`).

---

## 5. When to Think "Stack"
- **Matching / Nesting:** Parentheses `()[]{}`, HTML tags, nested expressions.
- **Most Recent Unresolved Item:** Whenever you need to remember the *latest* open/pending item and resolve it in reverse order.
- **Undo / Backtracking / DFS:** Reversing order or keeping a history of states.
- **Monotonic Stack (later):** "Next greater element", "daily temperatures", "largest rectangle in histogram".
