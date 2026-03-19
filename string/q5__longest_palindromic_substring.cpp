// longest palindromic substring

// Given a string s, return the longest palindromic substring in s.

// complete code

#include <iostream>
using namespace std;

string expand(string s, int left, int right){
    while(left >= 0 && right < s.length() && s[left] == s[right]){
        left--;
        right++;
    }
    return s.substr(left + 1, right - left - 1);
}

string longestPalindrome(string s){
    string ans = "";

    for(int i = 0; i < s.length(); i++){

        string odd = expand(s, i, i);

        
        string even = expand(s, i, i + 1);

        if(odd.length() > ans.length())
            ans = odd;

        if(even.length() > ans.length())
            ans = even;
    }

    return ans;
}

int main(){
    string s;
    cout << "Enter the string: ";
    cin >> s;

    cout << "Longest Palindromic Substring: " << longestPalindrome(s);

    return 0;
}





// for leetcode submission

class Solution {
public:
    string expand(string s, int left, int right){
        while(left >= 0 && right < s.length() && s[left] == s[right]){
            left--;
            right++;
        }
        return s.substr(left + 1, right - left - 1);
    }

    string longestPalindrome(string s) {
        string ans = "";

        for(int i = 0; i < s.length(); i++){
            
            
            string odd = expand(s, i, i);

            
            string even = expand(s, i, i + 1);

            if(odd.length() > ans.length())
                ans = odd;

            if(even.length() > ans.length())
                ans = even;
        }

        return ans;
    }
};