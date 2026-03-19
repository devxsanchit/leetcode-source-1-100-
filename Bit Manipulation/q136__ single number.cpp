// single number 




// complete code


#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int result = 0;

        for (int num : nums) {
            result ^= num;
        }

        return result;
    }
};

int main() {
    Solution sol;

    vector<int> nums = {4, 1, 2, 1, 2};

    int ans = sol.singleNumber(nums);

    cout << "Single Number: " << ans << endl;

    return 0;
}




// for leetcode submission


class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int result = 0;

        for (int num : nums) {
            result ^= num;
        }

        return result;
    }
};