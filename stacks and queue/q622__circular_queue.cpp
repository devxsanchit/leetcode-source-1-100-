//circular queue

//complete code

#include <iostream>
#include <vector>
using namespace std;

class MyCircularQueue {
private:
    vector<int> q;
    int front;
    int size;
    int capacity;

public:
    MyCircularQueue(int k) {
        capacity = k;
        q.resize(k);
        front = 0;
        size = 0;
    }

    bool enQueue(int value) {
        if (isFull()) return false;
        int rear = (front + size) % capacity;
        q[rear] = value;
        size++;
        return true;
    }

    bool deQueue() {
        if (isEmpty()) return false;
        front = (front + 1) % capacity;
        size--;
        return true;
    }

    int Front() {
        if (isEmpty()) return -1;
        return q[front];
    }

    int Rear() {
        if (isEmpty()) return -1;
        return q[(front + size - 1) % capacity];
    }

    bool isEmpty() {
        return size == 0;
    }

    bool isFull() {
        return size == capacity;
    }
};

int main() {
    MyCircularQueue q(3);

    cout << q.enQueue(1) << endl; // true
    cout << q.enQueue(2) << endl; // true
    cout << q.enQueue(3) << endl; // true
    cout << q.enQueue(4) << endl; // false

    cout << q.Rear() << endl;     // 3
    cout << q.isFull() << endl;   // true

    cout << q.deQueue() << endl;  // true
    cout << q.enQueue(4) << endl; // true

    cout << q.Rear() << endl;     // 4

    return 0;
}


// for leetcode submission


class MyCircularQueue {
private:
    vector<int> q;
    int front;
    int size;
    int capacity;

public:
    MyCircularQueue(int k) {
        capacity = k;
        q.resize(k);
        front = 0;
        size = 0;
    }
    
    bool enQueue(int value) {
        if (isFull()) return false;
        int rear = (front + size) % capacity;
        q[rear] = value;
        size++;
        return true;
    }
    
    bool deQueue() {
        if (isEmpty()) return false;
        front = (front + 1) % capacity;
        size--;
        return true;
    }
    
    int Front() {
        if (isEmpty()) return -1;
        return q[front];
    }
    
    int Rear() {
        if (isEmpty()) return -1;
        return q[(front + size - 1) % capacity];
    }
    
    bool isEmpty() {
        return size == 0;
    }
    
    bool isFull() {
        return size == capacity;
    }
};