// House robber

// complete code

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int rob(vector<int>& nums) {
        int prev1 = 0;
        int prev2 = 0;

        for (int num : nums) {
            int curr = max(prev1, prev2 + num);
            prev2 = prev1;
            prev1 = curr;
        }

        return prev1;
    }
};

int main() {
    Solution obj;

    vector<int> nums = {2, 7, 9, 3, 1};

    int result = obj.rob(nums);

    cout << "Maximum money: " << result << endl;

    return 0;
}



// for leetcode submission

class Solution {
public:
    int rob(vector<int>& nums) {
        int prev1 = 0; 
        int prev2 = 0; 

        for (int num : nums) {
            int curr = max(prev1, prev2 + num);
            prev2 = prev1;
            prev1 = curr;
        }

        return prev1;
    }
};