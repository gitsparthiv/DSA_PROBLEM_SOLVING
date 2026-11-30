# 121. Best Time to Buy and Sell Stock

**Difficulty:** Easy  
**Topic:** Sliding Window / Array  
**LeetCode Link:** [121. Best Time to Buy and Sell Stock](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/)

---

## Problem Statement

You are given an array `prices` where `prices[i]` is the price of a given stock on the $i^{\text{th}}$ day.

You want to maximize your profit by choosing a **single day** to buy one stock and choosing a **different day in the future** to sell that stock.

Return the maximum profit you can achieve from this transaction. If you cannot achieve any profit, return `0`.

---

### Examples

#### Example 1:
- **Input:** `prices = [7,1,5,3,6,4]`
- **Output:** `5`
- **Explanation:** Buy on day 2 (price = 1) and sell on day 5 (price = 6), profit = 6-1 = 5.
  Note that buying on day 2 and selling on day 1 is not allowed because you must buy before you sell.

#### Example 2:
- **Input:** `prices = [7,6,4,3,1]`
- **Output:** `0`
- **Explanation:** In this case, no transactions are done and the max profit = 0.

---

### Constraints

- $1 \le \text{prices.length} \le 10^5$
- $0 \le \text{prices}[i] \le 10^4$

---

## My Approach
Single-pass Sliding Window (`buying_index` and `selling_index`, both starting at `0`):
- If `prices[i] < prices[buying_index]`, we found a cheaper buy price, so slide both `buying_index = i` and `selling_index = i`.
- Otherwise, if `prices[i] > prices[selling_index]`, update `selling_index = i`.
- On each step, compute `profit = prices[selling_index] - prices[buying_index]` and update `max_profit`.

## Key Insight
Whenever a new lower buying price appears, `selling_index` must also reset to `i` so we never pair a past high price with a future low buy price.

## Code
```cpp
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int buying_index = 0;
        int selling_index = 0;
        int max_profit = 0;
        for(int i = 0; i < prices.size(); i++){
            if(prices[buying_index] > prices[i]){
                buying_index = i;
                selling_index = i;
            }
            else if(prices[selling_index] < prices[i]){
                selling_index = i;
            }
            int profit = prices[selling_index] - prices[buying_index];
            if(max_profit < profit){
                max_profit = profit;
            }
        }
        return max_profit;
    }
};
```

## Complexity
- **Time Complexity:** $\mathcal{O}(N)$ — single pass through `prices`.
- **Space Complexity:** $\mathcal{O}(1)$ — only index/profit variables.

## Mistakes I Made
- Initially forgot to reset `selling_index = i` when updating `buying_index = i`, which left `selling_index` stuck on an earlier peak.
- Initially wrote `prices[buying_index] - prices[selling_index]` (inverted sign).

## What I Learned
- In Sliding Window, shrinking/sliding the left boundary (`buying_index`) must keep the right boundary (`selling_index >= buying_index`) valid.
