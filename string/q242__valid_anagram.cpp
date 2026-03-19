// valid anagram
//Given two strings s and t, return true if t is an anagram of s, and false otherwise.

// complete code

#include <iostream>
#include <vector>
using namespace std;

bool isAnagram(string s, string t) {
    if(s.length() != t.length()) return false;

    vector<int> count(26, 0);

    for(int i = 0; i < s.length(); i++){
        count[s[i] - 'a']++;
        count[t[i] - 'a']--;
    }

    for(int i = 0; i < 26; i++){
        if(count[i] != 0) return false;
    }

    return true;
}

int main() {
    string s = "anagram";
    string t = "nagaram";

    if(isAnagram(s,t))
        cout << "True";
    else
        cout << "False";

    return 0;
}


// for leeetcode submission 

class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length()) return false;

        vector<int> count(26, 0);

        for(int i = 0; i < s.length(); i++){
            count[s[i] - 'a']++;
            count[t[i] - 'a']--;
        }

        for(int i = 0; i < 26; i++){
            if(count[i] != 0) return false;
        }

        return true;
    }
};