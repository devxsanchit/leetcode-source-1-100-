//find the index of the first occurrence

//Given two strings needle and haystack, return the index of the first occurrence of needle in haystack, or -1 if needle is not part of haystack.

// complete code

#include <iostream>
#include <string>
using namespace std;

int strStr(string haystack, string needle) {
    
    int n = haystack.size();
    int m = needle.size();

    for(int i = 0; i <= n - m; i++) {
        int j = 0;

        while(j < m && haystack[i + j] == needle[j]) {
            j++;
        }

        if(j == m) {
            return i;
        }
    }

    return -1;
}

int main() {
    
    string haystack, needle;

    cout << "Enter haystack: ";
    cin >> haystack;

    cout << "Enter needle: ";
    cin >> needle;

    int result = strStr(haystack, needle);

    cout << "Index: " << result << endl;

    return 0;
}





//for leetcode submission

class Solution {
public:
    int strStr(string haystack, string needle) {
        
        int n = haystack.size();
        int m = needle.size();

        for(int i = 0; i <= n - m; i++)
        {
            int j = 0;

            while(j < m && haystack[i + j] == needle[j])
            {
                j++;
            }

            if(j == m)
            {
                return i;
            }
        }

        return -1;
    }
};