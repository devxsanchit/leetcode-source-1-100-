// Maximum Subarray (leetcode - 53)

//: Find the contiguous subarray with the largest sum

// complete code

#include <iostream>
using namespace std;

int maxSubArray(int arr[], int n) {
    int maxSum = arr[0];
    int currentSum = arr[0];

    for(int i = 1; i < n; i++) {
        if(currentSum + arr[i] > arr[i])
            currentSum = currentSum + arr[i];
        else
            currentSum = arr[i];

        if(currentSum > maxSum)
            maxSum = currentSum;
    }

    return maxSum;
}

int main() {
    int arr[] = {-2,1,-3,4,-1,2,1,-5,4};
    int n = sizeof(arr)/sizeof(arr[0]);

    cout << "Maximum Subarray Sum: " << maxSubArray(arr, n);

    return 0;
}



// for leetcode submission

class Solution {
public:
int maxSubArray(int arr[], int n) {
    int maxSum = arr[0];
    int currentSum = arr[0];

    for(int i = 1; i < n; i++) {
        if(currentSum + arr[i] > arr[i])
            currentSum = currentSum + arr[i];
        else
            currentSum = arr[i];

        if(currentSum > maxSum)
            maxSum = currentSum;
    }

    return maxSum;
}

};