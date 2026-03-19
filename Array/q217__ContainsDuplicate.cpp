// Contains Duplicate (leetcode - 217)

// Check if an array contains duplicates.

// complete code

#include <iostream>
#include <vector>
#include <set>
using namespace std;

bool containsDuplicate(vector<int>& nums) {
    set<int> s;

    for(int num : nums) {
        if(s.count(num)) {
            return true;
        }
        s.insert(num);
    }

    return false;
}

int main() {
    vector<int> nums = {1, 2, 3, 4, 1};

    if(containsDuplicate(nums))
        cout << "Array contains duplicates";
    else
        cout << "Array does not contain duplicates";

    return 0;
}


// for leetcode submission

class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        set<int> s;

        for(int num : nums) {
            if(s.count(num)) {
                return true;
            }
            s.insert(num);
        }

        return false;
    }
};