// Product of Array ExceptSel(leetcode - 238)

// Return an array where each element is the product of all other elements.

// complete code

#include <iostream>
using namespace std;

void productExceptSelf(int nums[], int n, int result[]) {

    int prefix = 1;

    for(int i = 0; i < n; i++) {
        result[i] = prefix;
        prefix = prefix * nums[i];
    }

    int suffix = 1;

    for(int i = n - 1; i >= 0; i--) {
        result[i] = result[i] * suffix;
        suffix = suffix * nums[i];
    }
}

int main() {

    int nums[] = {1,2,3,4};
    int n = 4;

    int result[4];

    productExceptSelf(nums, n, result);

    for(int i = 0; i < n; i++) {
        cout << result[i] << " ";
    }

    return 0;
}



// for leetcode submission

class Solution {
public:
    void productExceptSelf(int nums[], int n, int result[]) {

        int prefix = 1;

        for(int i = 0; i < n; i++) {
            result[i] = prefix;
            prefix = prefix * nums[i];
        }

        int suffix = 1;

        for(int i = n - 1; i >= 0; i--) {
            result[i] = result[i] * suffix;
            suffix = suffix * nums[i];
        }
    }
};