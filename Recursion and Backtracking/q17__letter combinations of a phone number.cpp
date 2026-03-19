// letter combinations of a phone number

// complete code

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<string> result;

    void backtrack(string& digits, int index, string& current, vector<string>& mapping) {
        if (index == digits.size()) {
            result.push_back(current);
            return;
        }

        string letters = mapping[digits[index] - '0'];

        for (char ch : letters) {
            current.push_back(ch);
            backtrack(digits, index + 1, current, mapping);
            current.pop_back();
        }
    }

    vector<string> letterCombinations(string digits) {
        if (digits.empty()) return {};

        vector<string> mapping = {
            "", "", "abc", "def", "ghi",
            "jkl", "mno", "pqrs", "tuv", "wxyz"
        };

        string current = "";
        backtrack(digits, 0, current, mapping);

        return result;
    }
};

int main() {
    Solution sol;
    string digits;

    cout << "Enter digits: ";
    cin >> digits;

    vector<string> ans = sol.letterCombinations(digits);

    cout << "Output:\n";
    for (auto &s : ans) {
        cout << s << " ";
    }

    return 0;
}




// for leetcode submission

class Solution {
public:
    vector<string> result;

    void backtrack(string& digits, int index, string& current, vector<string>& mapping) {
        if (index == digits.size()) {
            result.push_back(current);
            return;
        }

        string letters = mapping[digits[index] - '0'];

        for (char ch : letters) {
            current.push_back(ch);              
            backtrack(digits, index + 1, current, mapping); 
            current.pop_back();                 
        }
    }

    vector<string> letterCombinations(string digits) {
        if (digits.empty()) return {};

        vector<string> mapping = {
            "", "", "abc", "def", "ghi",
            "jkl", "mno", "pqrs", "tuv", "wxyz"
        };

        string current = "";
        backtrack(digits, 0, current, mapping);

        return result;
    }
};