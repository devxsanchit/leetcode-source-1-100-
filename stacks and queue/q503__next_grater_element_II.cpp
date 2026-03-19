// next greater element II

// complete code

#include <iostream>
#include <vector>
#include <stack>
using namespace std;

vector<int> nextGreaterElements(vector<int>& nums) {
    int n = nums.size();
    vector<int> res(n, -1);
    stack<int> st;

    for (int i = 0; i < 2 * n; i++) {
        int num = nums[i % n];

        while (!st.empty() && nums[st.top()] < num) {
            res[st.top()] = num;
            st.pop();
        }

        if (i < n)
            st.push(i);
    }

    return res;
}

int main() {
    vector<int> nums = {1, 2, 1};

    vector<int> result = nextGreaterElements(nums);

    cout << "Next Greater Elements: ";
    for (int x : result) {
        cout << x << " ";
    }

    return 0;
}



// for leetcode submission




class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int n = nums.size();
        vector<int> res(n, -1);
        stack<int> st;

        for(int i = 0; i < 2*n; i++) {
            int num = nums[i % n];

            while(!st.empty() && nums[st.top()] < num) {
                res[st.top()] = num;
                st.pop();
            }

            if(i < n) st.push(i);
        }

        return res;
    }
};