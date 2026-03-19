// permutations 

// complate code

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:

    void solve(int index, vector<int>& nums, vector<vector<int>>& ans) {
        
        if(index == nums.size()) {
            ans.push_back(nums);
            return;
        }

        for(int i = index; i < nums.size(); i++) {
            swap(nums[index], nums[i]);
            solve(index + 1, nums, ans);
            swap(nums[index], nums[i]);
        }
    }

    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans;
        solve(0, nums, ans);
        return ans;
    }
};

int main() {

    Solution obj;

    vector<int> nums = {1,2,3};

    vector<vector<int>> result = obj.permute(nums);

    for(auto &perm : result) {
        for(int x : perm) {
            cout << x << " ";
        }
        cout << endl;
    }

    return 0;
}



// for leetcode submission

#include <vector>
using namespace std;

class Solution {
public:

    void solve(int index, vector<int>& nums, vector<vector<int>>& ans) {
        
        if(index == nums.size()) {
            ans.push_back(nums);
            return;
        }

        for(int i = index; i < nums.size(); i++) {
            swap(nums[index], nums[i]);
            solve(index + 1, nums, ans);
            swap(nums[index], nums[i]);
        }
    }

    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans;
        solve(0, nums, ans);
        return ans;
    }
};