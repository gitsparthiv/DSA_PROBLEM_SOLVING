#include <bits/stdc++.h>
using namespace std;

class MinStack {
    stack<int> st;
    stack<int> min;
public:
    MinStack() {

    }
    void push(int val) {
        if(min.empty()||val <= min.top()){
            min.push(val);
        }
        st.push(val);
    }
    
    void pop() {
        if(st.top() == min.top()){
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
