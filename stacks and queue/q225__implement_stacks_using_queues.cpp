// implement stacks using queues

// complete code

#include <iostream>
#include <queue>
using namespace std;

// LeetCode 225: Implement Stack using Queues
class MyStack {
private:
    queue<int> q;

public:
    MyStack() {}

    // Push element x onto stack
    void push(int x) {
        q.push(x);
        int n = q.size();
        // Rotate the queue to move new element to front
        for (int i = 0; i < n - 1; i++) {
            q.push(q.front());
            q.pop();
        }
    }

    // Removes the element on top of the stack and returns it
    int pop() {
        int topElem = q.front();
        q.pop();
        return topElem;
    }

    // Get the top element
    int top() {
        return q.front();
    }

    // Returns true if the stack is empty
    bool empty() {
        return q.empty();
    }
};

int main() {
    MyStack stk;

    cout << "Pushing 1\n";
    stk.push(1);
    cout << "Pushing 2\n";
    stk.push(2);

    cout << "Top element: " << stk.top() << "\n"; // 2
    cout << "Pop element: " << stk.pop() << "\n"; // 2
    cout << "Is stack empty? " << (stk.empty() ? "Yes" : "No") << "\n"; // No

    cout << "Pop element: " << stk.pop() << "\n"; // 1
    cout << "Is stack empty? " << (stk.empty() ? "Yes" : "No") << "\n"; // Yes

    return 0;
}


// for leetcode submission


#include <queue>
using namespace std;

class MyStack {
private:
    queue<int> q;

public:
    MyStack() {}

    void push(int x) {
        q.push(x);
        int n = q.size();
        // Rotate queue so that the new element is at the front
        for (int i = 0; i < n - 1; i++) {
            q.push(q.front());
            q.pop();
        }
    }

    int pop() {
        int topElem = q.front();
        q.pop();
        return topElem;
    }

    int top() {
        return q.front();
    }

    bool empty() {
        return q.empty();
    }
};