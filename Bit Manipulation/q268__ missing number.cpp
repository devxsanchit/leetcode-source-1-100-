// missing number 




// complete code 

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        int result = n;

        for (int i = 0; i < n; i++) {
            result ^= i;
            result ^= nums[i];
        }

        return result;
    }
};

int main() {
    Solution sol;

    vector<int> nums = {3, 0, 1}; // Example input
    int ans = sol.missingNumber(nums);

    cout << "Missing Number: " << ans << endl;

    return 0;
}





// for leetcode submission

#include <vector>
using namespace std;

class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        int result = n;

        for (int i = 0; i < n; i++) {
            result ^= i;
            result ^= nums[i];
        }

        return result;
    }
};