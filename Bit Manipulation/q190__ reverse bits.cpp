// reverse bits 


// complete code

#include <iostream>
#include <cstdint>
using namespace std;

class Solution {
public:
    uint32_t reverseBits(uint32_t n) {
        uint32_t result = 0;

        for (int i = 0; i < 32; i++) {
            result <<= 1;        // shift result left
            result |= (n & 1);   // add last bit of n
            n >>= 1;            // shift n right
        }

        return result;
    }
};

int main() {
    Solution sol;

    uint32_t n;
    cout << "Enter a number: ";
    cin >> n;

    uint32_t reversed = sol.reverseBits(n);

    cout << "Reversed bits (decimal): " << reversed << endl;

    return 0;
}




// for leetcode submission

class Solution {
public:
    uint32_t reverseBits(uint32_t n) {
        uint32_t result = 0;

        for (int i = 0; i < 32; i++) {
            result <<= 1;        // shift result left
            result |= (n & 1);   // add last bit of n
            n >>= 1;            // shift n right
        }

        return result;
    }
};