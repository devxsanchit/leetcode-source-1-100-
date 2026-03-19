//  Minimum Window Substring



// complete code 


#include <string>
#include <climits>
#include <vector>
using namespace std;

class Solution {
public:
    string minWindow(string s, string t) {
        if (s.empty() || t.empty()) return "";

        // Count characters in t
        vector<int> tCount(128, 0); // ASCII size
        for (char c : t) tCount[c]++;

        vector<int> windowCount(128, 0);
        int required = 0; // number of unique chars in t
        for (int i = 0; i < 128; i++)
            if (tCount[i] > 0) required++;

        int formed = 0;
        int left = 0, right = 0;
        int minLen = INT_MAX, minLeft = 0;

        while (right < s.size()) {
            char c = s[right];
            windowCount[c]++;

            // Check if current char satisfies the requirement
            if (tCount[c] > 0 && windowCount[c] == tCount[c])
                formed++;

            // Try to shrink the window
            while (left <= right && formed == required) {
                if (right - left + 1 < minLen) {
                    minLen = right - left + 1;
                    minLeft = left;
                }

                char leftChar = s[left];
                windowCount[leftChar]--;
                if (tCount[leftChar] > 0 && windowCount[leftChar] < tCount[leftChar])
                    formed--;

                left++;
            }

            right++;
        }

        return minLen == INT_MAX ? "" : s.substr(minLeft, minLen);
    }
};



// for leetcode submission 

#include <string>
#include <unordered_map>
#include <climits>
using namespace std;

class Solution {
public:
    string minWindow(string s, string t) {
        if (s.empty() || t.empty()) return "";

        unordered_map<char, int> tCount;
        for (char c : t) tCount[c]++;

        int required = tCount.size(); // unique chars in t
        int formed = 0;
        unordered_map<char, int> windowCount;

        int left = 0, right = 0;
        int minLen = INT_MAX;
        int minLeft = 0;

        while (right < s.size()) {
            char c = s[right];
            windowCount[c]++;

            if (tCount.count(c) && windowCount[c] == tCount[c]) {
                formed++;
            }

            // Try to shrink the window
            while (left <= right && formed == required) {
                if (right - left + 1 < minLen) {
                    minLen = right - left + 1;
                    minLeft = left;
                }

                char leftChar = s[left];
                windowCount[leftChar]--;
                if (tCount.count(leftChar) && windowCount[leftChar] < tCount[leftChar]) {
                    formed--;
                }
                left++;
            }

            right++;
        }

        return minLen == INT_MAX ? "" : s.substr(minLeft, minLen);
    }
};