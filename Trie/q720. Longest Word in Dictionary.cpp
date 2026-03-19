//  Longest Word in Dictionary


// complete code 


#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_set>
using namespace std;

class Solution {
public:
    string longestWord(vector<string>& words) {
        sort(words.begin(), words.end());

        string longest = "";
        unordered_set<string> built;

        for (string word : words) {
            if (word.size() == 1 || built.count(word.substr(0, word.size() - 1))) {
                built.insert(word);

                if (word.size() > longest.size()) {
                    longest = word;
                }
            }
        }

        return longest;
    }
};

int main() {
    Solution sol;

    vector<string> words = {"w", "wo", "wor", "worl", "world"};

    cout << "Longest word: " << sol.longestWord(words) << endl;

    return 0;
}



//for leetcode submission

#include <vector>
#include <string>
#include <algorithm>
#include <unordered_set>
using namespace std;

class Solution {
public:
    string longestWord(vector<string>& words) {
        sort(words.begin(), words.end());
        
        string longest = "";
        unordered_set<string> built;
        
        for (string word : words) {
            if (word.size() == 1 || built.count(word.substr(0, word.size() - 1))) {
                built.insert(word);
                
                if (word.size() > longest.size()) {
                    longest = word;
                }
            }
        }
        
        return longest;
    }
};