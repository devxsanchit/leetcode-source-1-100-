// Find Median from Data Stream

// complete code




#include <iostream>
#include <queue>
using namespace std;

class MedianFinder {
private:
    priority_queue<int> maxHeap; // lower half, max-heap
    priority_queue<int, vector<int>, greater<int>> minHeap; // upper half, min-heap

public:
    MedianFinder() {}

    void addNum(int num) {
        // Step 1: Add to maxHeap first
        maxHeap.push(num);

        // Step 2: Ensure all elements in maxHeap <= minHeap
        if (!minHeap.empty() && maxHeap.top() > minHeap.top()) {
            int val = maxHeap.top(); maxHeap.pop();
            minHeap.push(val);
        }

        // Step 3: Balance the sizes
        if (maxHeap.size() > minHeap.size() + 1) {
            int val = maxHeap.top(); maxHeap.pop();
            minHeap.push(val);
        }
        else if (minHeap.size() > maxHeap.size()) {
            int val = minHeap.top(); minHeap.pop();
            maxHeap.push(val);
        }
    }

    double findMedian() {
        if (maxHeap.size() == minHeap.size()) {
            return (maxHeap.top() + minHeap.top()) / 2.0;
        } else {
            return maxHeap.top();
        }
    }
};

int main() {
    MedianFinder mf;

    // Test case
    mf.addNum(1);
    cout << "Median: " << mf.findMedian() << endl; // 1

    mf.addNum(2);
    cout << "Median: " << mf.findMedian() << endl; // 1.5

    mf.addNum(3);
    cout << "Median: " << mf.findMedian() << endl; // 2

    mf.addNum(4);
    cout << "Median: " << mf.findMedian() << endl; // 2.5

    mf.addNum(5);
    cout << "Median: " << mf.findMedian() << endl; // 3

    return 0;
}








// for leetcode submission

#include <queue>
using namespace std;

class MedianFinder {
private:
    priority_queue<int> maxHeap; // lower half, max-heap
    priority_queue<int, vector<int>, greater<int>> minHeap; // upper half, min-heap

public:
    MedianFinder() {}

    void addNum(int num) {
        // Step 1: Add to maxHeap first
        maxHeap.push(num);

        // Step 2: Ensure all elements in maxHeap <= minHeap
        if (!minHeap.empty() && maxHeap.top() > minHeap.top()) {
            int val = maxHeap.top(); maxHeap.pop();
            minHeap.push(val);
        }

        // Step 3: Balance the sizes
        if (maxHeap.size() > minHeap.size() + 1) {
            int val = maxHeap.top(); maxHeap.pop();
            minHeap.push(val);
        }
        else if (minHeap.size() > maxHeap.size()) {
            int val = minHeap.top(); minHeap.pop();
            maxHeap.push(val);
        }
    }

    double findMedian() {
        if (maxHeap.size() == minHeap.size()) {
            return (maxHeap.top() + minHeap.top()) / 2.0;
        } else {
            return maxHeap.top();
        }
    }
};