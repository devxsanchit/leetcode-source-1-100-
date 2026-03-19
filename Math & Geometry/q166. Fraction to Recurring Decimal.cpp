//  Fraction to Recurring Decimal



// complete code


#include <iostream>
#include <string>
#include <unordered_map>
#include <cstdlib>
using namespace std;

class Solution {
public:
    string fractionToDecimal(int numerator, int denominator) {
        if (numerator == 0) return "0";

        string result;

        // Handle negative sign
        if ((numerator < 0) ^ (denominator < 0)) {
            result += "-";
        }

        // Convert to long long to avoid overflow
        long long n = llabs((long long)numerator);
        long long d = llabs((long long)denominator);

        // Integer part
        result += to_string(n / d);

        long long remainder = n % d;
        if (remainder == 0) return result;

        result += ".";

        // Store remainder and its position in result
        unordered_map<long long, int> mp;

        while (remainder != 0) {
            if (mp.count(remainder)) {
                result.insert(mp[remainder], "(");
                result += ")";
                break;
            }

            mp[remainder] = result.size();
            remainder *= 10;
            result += to_string(remainder / d);
            remainder %= d;
        }

        return result;
    }
};

int main() {
    Solution sol;

    int numerator, denominator;
    cin >> numerator >> denominator;

    cout << sol.fractionToDecimal(numerator, denominator) << endl;

    return 0;
}




// for leetcode submission


#include <string>
#include <unordered_map>
#include <cstdlib>
using namespace std;

class Solution {
public:
    string fractionToDecimal(int numerator, int denominator) {
        if (numerator == 0) return "0";

        string result;

        // Handle sign
        if ((numerator < 0) ^ (denominator < 0)) {
            result += "-";
        }

        // Use long long to prevent overflow
        long long n = llabs((long long)numerator);
        long long d = llabs((long long)denominator);

        // Integer part
        result += to_string(n / d);

        long long remainder = n % d;
        if (remainder == 0) return result;

        result += ".";

        // Map remainder -> position in result
        unordered_map<long long, int> seen;

        while (remainder != 0) {
            if (seen.count(remainder)) {
                result.insert(seen[remainder], "(");
                result += ")";
                break;
            }

            seen[remainder] = result.size();
            remainder *= 10;
            result += to_string(remainder / d);
            remainder %= d;
        }

        return result;
    }
};