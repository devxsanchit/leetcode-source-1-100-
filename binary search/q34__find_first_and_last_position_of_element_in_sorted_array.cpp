//find the first and las position of element in sorted array

//complete code

#include <iostream>
#include <vector>
using namespace std;

int firstPosition(vector<int>& nums, int target){
    int left = 0, right = nums.size() - 1;
    int ans = -1;

    while(left <= right){
        int mid = left + (right - left) / 2;

        if(nums[mid] == target){
            ans = mid;
            right = mid - 1; 
        }
        else if(nums[mid] < target){
            left = mid + 1;
        }
        else{
            right = mid - 1;
        }
    }
    return ans;
}

int lastPosition(vector<int>& nums, int target){
    int left = 0, right = nums.size() - 1;
    int ans = -1;

    while(left <= right){
        int mid = left + (right - left) / 2;

        if(nums[mid] == target){
            ans = mid;
            left = mid + 1;
        }
        else if(nums[mid] < target){
            left = mid + 1;
        }
        else{
            right = mid - 1;
        }
    }
    return ans;
}

int main(){
    vector<int> nums = {5,7,7,8,8,10};
    int target = 8;

    int first = firstPosition(nums, target);
    int last = lastPosition(nums, target);

    cout << "First Position: " << first << endl;
    cout << "Last Position: " << last << endl;

    return 0;
}


// for leet code submission


class Solution {
public:

    int firstPosition(vector<int>& nums, int target){
        int left = 0, right = nums.size() - 1;
        int ans = -1;

        while(left <= right){
            int mid = left + (right - left) / 2;

            if(nums[mid] == target){
                ans = mid;
                right = mid - 1; // move left
            }
            else if(nums[mid] < target){
                left = mid + 1;
            }
            else{
                right = mid - 1;
            }
        }
        return ans;
    }

    int lastPosition(vector<int>& nums, int target){
        int left = 0, right = nums.size() - 1;
        int ans = -1;

        while(left <= right){
            int mid = left + (right - left) / 2;

            if(nums[mid] == target){
                ans = mid;
                left = mid + 1; // move right
            }
            else if(nums[mid] < target){
                left = mid + 1;
            }
            else{
                right = mid - 1;
            }
        }
        return ans;
    }

    vector<int> searchRange(vector<int>& nums, int target) {
        vector<int> result;
        result.push_back(firstPosition(nums, target));
        result.push_back(lastPosition(nums, target));
        return result;
    }
};