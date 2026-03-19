// subsets II

// complete code

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> result;

    void backtrack(int start, vector<int>& nums, vector<int>& current) {
        result.push_back(current);

        for (int i = start; i < nums.size(); i++) {
            // skip duplicates
            if (i > start && nums[i] == nums[i - 1]) continue;

            current.push_back(nums[i]);         // choose
            backtrack(i + 1, nums, current);   // explore
            current.pop_back();                // unchoose
        }
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<int> current;
        backtrack(0, nums, current);
        return result;
    }
};

int main() {
    Solution sol;

    vector<int> nums = {1, 2, 2};

    vector<vector<int>> ans = sol.subsetsWithDup(nums);

    cout << "Subsets are:\n";
    for (auto &subset : ans) {
        cout << "[ ";
        for (int x : subset) {
            cout << x << " ";
        }
        cout << "]\n";
    }

    return 0;
}




// for leetcode submission

class Solution {
public:
    vector<vector<int>> result;

    void backtrack(int start, vector<int>& nums, vector<int>& current) {
        result.push_back(current);

        for (int i = start; i < nums.size(); i++) {
           
            if (i > start && nums[i] == nums[i - 1]) continue;

            current.push_back(nums[i]);         // choose
            backtrack(i + 1, nums, current);   // explore
            current.pop_back();                // unchoose
        }
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());   // important
        vector<int> current;
        backtrack(0, nums, current);
        return result;
    }
};