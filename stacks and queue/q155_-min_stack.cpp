//min stacks

//complete code

#include <iostream>
#include <stack>
using namespace std;

class MinStack {
    stack<int> s;
    stack<int> minS;

public:
    void push(int val) {
        s.push(val);
        if (minS.empty() || val <= minS.top())
            minS.push(val);
    }

    void pop() {
        if (s.top() == minS.top())
            minS.pop();
        s.pop();
    }

    int top() {
        return s.top();
    }

    int getMin() {
        return minS.top();
    }
};

int main() {
    MinStack st;

    st.push(-2);
    st.push(0);
    st.push(-3);

    cout << "Min: " << st.getMin() << endl; // -3
    st.pop();
    cout << "Top: " << st.top() << endl;    // 0
    cout << "Min: " << st.getMin() << endl; // -2

    return 0;
}



// for leetcode submission



class MinStack {
    stack<long> s;
    long minVal;

public:
    MinStack() {}

    void push(int val) {
        if (s.empty()) {
            s.push(0);
            minVal = val;
        } else {
            s.push(val - minVal);
            if (val < minVal) minVal = val;
        }
    }

    void pop() {
        long t = s.top();
        s.pop();
        if (t < 0) minVal -= t;
    }

    int top() {
        long t = s.top();
        return t > 0 ? t + minVal : minVal;
    }

    int getMin() {
        return minVal;
    }
};