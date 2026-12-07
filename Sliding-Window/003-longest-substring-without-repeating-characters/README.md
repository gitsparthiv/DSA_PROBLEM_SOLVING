# 3. Longest Substring Without Repeating Characters

**Difficulty:** Medium  
**Topic:** Sliding Window / Hash Table / String  
**LeetCode Link:** [3. Longest Substring Without Repeating Characters](https://leetcode.com/problems/longest-substring-without-repeating-characters/)

---

## Problem Statement

Given a string `s`, find the length of the **longest substring** without duplicate characters.

---

### Examples

#### Example 1:
- **Input:** `s = "abcabcbb"`
- **Output:** `3`
- **Explanation:** The answer is `"abc"`, with the length of `3`.

#### Example 2:
- **Input:** `s = "bbbbb"`
- **Output:** `1`
- **Explanation:** The answer is `"b"`, with the length of `1`.

#### Example 3:
- **Input:** `s = "pwwkew"`
- **Output:** `3`
- **Explanation:** The answer is `"wke"`, with the length of `3`.

---

### Constraints

- $0 \le \text{s.length} \le 5 \times 10^4$
- `s` consists of English letters, digits, symbols and spaces.

---

## My Approach
Single-pass Sliding Window (`left` and `right`) using an `unordered_map<char, int>` to store the **last seen index** of each character:
- If `s[right]` is already in `mp`, jump `left` forward using `left = max(left, mp[ch] + 1)`.
- Update `mp[ch] = right`.
- Update `maxLength = max(maxLength, right - left + 1)`.

## Key Insight
`left = max(left, mp[ch] + 1)` is critical: if a duplicate character was last seen *before* the current `left` boundary (e.g., `"abba"`), `max(left, ...)` prevents `left` from jumping backward.

## Code
```cpp
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> mp;
        int left = 0;
        int maxLength = 0;

        for (int right = 0; right < s.length(); right++) {
            char ch = s[right];
            if (mp.find(ch) != mp.end()) {
                left = max(left, mp[ch] + 1);
            }
            mp[ch] = right;
            maxLength = max(maxLength, right - left + 1);
        }

        return maxLength;
    }
};
```

## Complexity
- **Time Complexity:** $\mathcal{O}(N)$ — single pass through `s`, with $\mathcal{O}(1)$ average map lookups.
- **Space Complexity:** $\mathcal{O}(\min(N, \Sigma))$ — where $\Sigma$ is the character set size.

## Mistakes I Made
- Initially thought only alphabets counted (all characters including digits, symbols, and spaces count) and thought characters needed to be alphabetically consecutive.
- Had to be careful not to reset the entire window on a duplicate (e.g., `"dvdf"` -> `"vdf"`).

## What I Learned
- Storing last-seen indices in `unordered_map<char, int>` lets `left` jump directly past duplicates in $\mathcal{O}(1)$ without a `while` loop, as long as `max(left, ...)` guards against moving backward.
