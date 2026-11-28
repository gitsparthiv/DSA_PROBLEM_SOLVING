#include <bits/stdc++.h>
using namespace std;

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
