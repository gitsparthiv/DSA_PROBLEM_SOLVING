#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int characterReplacement(string s, int k) {
        int left = 0;
        int right = 0;
        vector <int> freq(26, 0);
        while(left <= right){
            freq[s[right] - 'A']++;
            
        }
        return 0;
    }
};
