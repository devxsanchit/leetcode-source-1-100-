// Pow(x, n)


// complete code 

class Solution {
public:
    double myPow(double x, int n) {
        long long power = n;
        
        if (power < 0) {
            x = 1 / x;
            power = -power;
        }

        double result = 1.0;

        while (power > 0) {
            if (power % 2 == 1) {
                result *= x;
            }
            x *= x;
            power /= 2;
        }

        return result;
    }
};





// for leetcode submission


#include <iostream>
using namespace std;

class Solution {
public:
    double myPow(double x, int n) {
        long long power = n;   // handle INT_MIN safely
        
        if (power < 0) {
            x = 1 / x;
            power = -power;
        }

        double result = 1.0;

        while (power > 0) {
            if (power % 2 == 1) {
                result *= x;
            }
            x *= x;
            power /= 2;
        }

        return result;
    }
};

int main() {
    Solution sol;

    cout << sol.myPow(2.0, 10) << endl;   // 1024.0
    cout << sol.myPow(2.1, 3) << endl;    // 9.261
    cout << sol.myPow(2.0, -2) << endl;   // 0.25

    return 0;
}