// Longest Substring Without Repeating Characters



// complete code

#include <iostream>
#include <string>
#include <unordered_map>
#include <algorithm>
using namespace std;

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> lastIndex; // stores last index of char
        int maxLength = 0;
        int start = 0; // start of current window

        for (int end = 0; end < s.size(); end++) {
            char c = s[end];

            if (lastIndex.find(c) != lastIndex.end() && lastIndex[c] >= start) {
                start = lastIndex[c] + 1;
            }

            lastIndex[c] = end;
            maxLength = max(maxLength, end - start + 1);
        }

        return maxLength;
    }
};

int main() {
    Solution sol;
    string s;
    cout << "Enter a string: ";
    cin >> s;
    int result = sol.lengthOfLongestSubstring(s);
    cout << "Length of longest substring without repeating characters: " << result << endl;
    return 0;
}



// for leetcode submission


#include <string>
#include <unordered_map>
#include <algorithm>
using namespace std;

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> lastIndex; // stores last index of char
        int maxLength = 0;
        int start = 0; // start of current window

        for (int end = 0; end < s.size(); end++) {
            char c = s[end];

            // if character is seen and inside current window, move start
            if (lastIndex.find(c) != lastIndex.end() && lastIndex[c] >= start) {
                start = lastIndex[c] + 1;
            }

            // update last seen index
            lastIndex[c] = end;

            // update max length
            maxLength = max(maxLength, end - start + 1);
        }

        return maxLength;
    }
};