// Longest Repeating Character Replacement


// complete code 

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int characterReplacement(string s, int k) {
        vector<int> count(26, 0);
        int maxCount = 0;  // max frequency in current window
        int start = 0;
        int maxLength = 0;

        for (int end = 0; end < s.size(); ++end) {
            count[s[end] - 'A']++;
            maxCount = max(maxCount, count[s[end] - 'A']);

            // If replacements needed exceed k, shrink window
            while ((end - start + 1) - maxCount > k) {
                count[s[start] - 'A']--;
                start++;
            }

            maxLength = max(maxLength, end - start + 1);
        }

        return maxLength;
    }
};

int main() {
    Solution sol;
    string s = "AABABBA";
    int k = 1;
    cout << "Longest substring length: " << sol.characterReplacement(s, k) << endl;
    return 0;
}




// for leet code submission

#include <string>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int characterReplacement(string s, int k) {
        vector<int> count(26, 0);
        int maxCount = 0;  // max frequency in current window
        int start = 0;
        int maxLength = 0;

        for (int end = 0; end < s.size(); ++end) {
            count[s[end] - 'A']++;
            maxCount = max(maxCount, count[s[end] - 'A']);

            // If replacements needed exceed k, shrink window
            while ((end - start + 1) - maxCount > k) {
                count[s[start] - 'A']--;
                start++;
            }

            maxLength = max(maxLength, end - start + 1);
        }

        return maxLength;
    }
};