// combination sum

// complete code

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    
    void solve(int index, int target, vector<int>& candidates,
               vector<int>& temp, vector<vector<int>>& ans) {
        
        if(target == 0) {
            ans.push_back(temp);
            return;
        }

        if(index >= candidates.size() || target < 0)
            return;

        // take element
        temp.push_back(candidates[index]);
        solve(index, target - candidates[index], candidates, temp, ans);

        // backtrack
        temp.pop_back();

        // skip element
        solve(index + 1, target, candidates, temp, ans);
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        
        vector<vector<int>> ans;
        vector<int> temp;

        solve(0, target, candidates, temp, ans);

        return ans;
    }
};

int main() {
    
    Solution obj;

    vector<int> candidates = {2,3,6,7};
    int target = 7;

    vector<vector<int>> result = obj.combinationSum(candidates, target);

    for(auto &vec : result){
        cout << "[ ";
        for(int x : vec){
            cout << x << " ";
        }
        cout << "]" << endl;
    }

    return 0;
}



// for leetcode submission

#include <vector>
using namespace std;

class Solution {
public:
    
    void solve(int index, int target, vector<int>& candidates,
               vector<int>& temp, vector<vector<int>>& ans) {
        
        if(target == 0) {
            ans.push_back(temp);
            return;
        }

        if(index >= candidates.size() || target < 0)
            return;

        // take the element
        temp.push_back(candidates[index]);
        solve(index, target - candidates[index], candidates, temp, ans);

        // backtrack
        temp.pop_back();

        // skip the element
        solve(index + 1, target, candidates, temp, ans);
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        
        vector<vector<int>> ans;
        vector<int> temp;

        solve(0, target, candidates, temp, ans);

        return ans;
    }
};