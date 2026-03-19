// number of 1 bits 



// complete code

#include <iostream>
using namespace std;

class Solution {
public:
    int hammingWeight(uint32_t n) {
        int count = 0;

        while (n) {
            n = n & (n - 1); // remove lowest set bit
            count++;
        }

        return count;
    }
};

int main() {
    Solution obj;

    uint32_t n;
    cout << "Enter a number: ";
    cin >> n;

    int result = obj.hammingWeight(n);
    cout << "Number of 1 bits: " << result << endl;

    return 0;
}






// for leetcode submission


class Solution {
public:
    int hammingWeight(uint32_t n) {
        int count = 0;

        while (n) {
            n = n & (n - 1); // remove lowest set bit
            count++;
        }

        return count;
    }
};