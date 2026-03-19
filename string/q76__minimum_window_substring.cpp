// minimum window substring

// Given two strings s and t of lengths m and n respectively, return the minimum window substring of s such that every character in t (including duplicates) is included in the window. If there is no such substring, return the empty string .The testcases will be generated such that the answer is unique.


// complete code

#include <iostream>
#include <vector>
#include <string>
#include <climits>

using namespace std;

string minWindow(string s, string t) {

    vector<int> freq(128, 0);

    for(char c : t){
        freq[c]++;
    }

    int left = 0;
    int right = 0;
    int count = t.size();

    int minLen = INT_MAX;
    int start = 0;

    while(right < s.size()){

        if(freq[s[right]] > 0){
            count--;
        }

        freq[s[right]]--;
        right++;

        while(count == 0){

            if(right - left < minLen){
                minLen = right - left;
                start = left;
            }

            freq[s[left]]++;

            if(freq[s[left]] > 0){
                count++;
            }

            left++;
        }
    }

    if(minLen == INT_MAX){
        return "";
    }

    return s.substr(start, minLen);
}

int main(){

    string s, t;

    cout << "Enter string s: ";
    cin >> s;

    cout << "Enter string t: ";
    cin >> t;

    string result = minWindow(s, t);

    cout << "Minimum Window Substring: " << result << endl;

    return 0;
}




// for leetcode submission

class Solution {
public:
    string minWindow(string s, string t) {
        vector<int> freq(128, 0);

        for(char c : t) {
            freq[c]++;
        }

        int left = 0, right = 0;
        int count = t.size();
        int minLen = INT_MAX;
        int start = 0;

        while(right < s.size()) {

            if(freq[s[right]] > 0) {
                count--;
            }

            freq[s[right]]--;
            right++;

            while(count == 0) {

                if(right - left < minLen) {
                    minLen = right - left;
                    start = left;
                }

                freq[s[left]]++;

                if(freq[s[left]] > 0) {
                    count++;
                }

                left++;
            }
        }

        if(minLen == INT_MAX) return "";
        return s.substr(start, minLen);
    }
};