//repeated substring pattern

// complete code

#include <iostream>
#include <string>
using namespace std;

bool repeatedSubstringPattern(string s) {
    string t = s + s;
    t = t.substr(1, t.size() - 2);
    return t.find(s) != string::npos;
}

int main() {
    string s;
    cin >> s;

    if(repeatedSubstringPattern(s))
        cout << "true";
    else
        cout << "false";

    return 0;
}



// for leetcode submission

class Solution {
public:
    bool repeatedSubstringPattern(string s) {
        string t = s + s;
        t = t.substr(1, t.size() - 2);
        return t.find(s) != string::npos;
    }
};