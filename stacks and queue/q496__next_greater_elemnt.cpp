//next greater element

// complete code

#include <iostream>
#include <vector>
#include <stack>
#include <unordered_map>

using namespace std;

vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {

    unordered_map<int,int> mp;
    stack<int> st;

    // Build next greater map
    for(int num : nums2){
        while(!st.empty() && st.top() < num){
            mp[st.top()] = num;
            st.pop();
        }
        st.push(num);
    }

    vector<int> ans;

    for(int num : nums1){
        if(mp.find(num) != mp.end())
            ans.push_back(mp[num]);
        else
            ans.push_back(-1);
    }

    return ans;
}

int main() {

    vector<int> nums1 = {4,1,2};
    vector<int> nums2 = {1,3,4,2};

    vector<int> result = nextGreaterElement(nums1, nums2);

    cout << "Output: ";
    for(int x : result){
        cout << x << " ";
    }

    return 0;
}





// for leet code submission



class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {

        unordered_map<int,int> mp;
        stack<int> st;

        for(int num : nums2){
            while(!st.empty() && st.top() < num){
                mp[st.top()] = num;
                st.pop();
            }
            st.push(num);
        }

        vector<int> ans;

        for(int num : nums1){
            if(mp.find(num) != mp.end())
                ans.push_back(mp[num]);
            else
                ans.push_back(-1);
        }

        return ans;
    }
};