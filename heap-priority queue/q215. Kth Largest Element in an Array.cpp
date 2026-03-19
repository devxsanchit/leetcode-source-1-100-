// Kth Largest Element in an Array



//complete code

#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int, vector<int>, greater<int>> minHeap; // min-heap

        for (int num : nums) {
            minHeap.push(num);
            if (minHeap.size() > k)
                minHeap.pop(); // remove smallest
        }

        return minHeap.top(); // kth largest
    }
};

int main() {
    Solution sol;

    // Example input
    vector<int> nums = {3, 2, 1, 5, 6, 4};
    int k = 2;

    int kthLargest = sol.findKthLargest(nums, k);
    cout << "The " << k << "th largest element is: " << kthLargest << endl;

    return 0;
}




// for leetcode submission

#include <vector>
#include <queue>
using namespace std;

class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int, vector<int>, greater<int>> minHeap; // min-heap

        for (int num : nums) {
            minHeap.push(num);
            if (minHeap.size() > k)
                minHeap.pop(); // remove smallest
        }

        return minHeap.top(); // kth largest
    }
};