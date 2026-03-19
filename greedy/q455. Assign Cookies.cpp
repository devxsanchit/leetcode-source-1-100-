//  Assign Cookies


// complete code

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        sort(g.begin(), g.end());
        sort(s.begin(), s.end());

        int i = 0; // pointer for children
        int j = 0; // pointer for cookies

        while (i < g.size() && j < s.size()) {
            if (s[j] >= g[i]) {
                i++; // child satisfied
            }
            j++; // move to next cookie
        }

        return i;
    }
};

int main() {
    Solution obj;

    vector<int> g = {1, 2, 3};   // greed factors
    vector<int> s = {1, 1};      // cookie sizes

    int result = obj.findContentChildren(g, s);

    cout << "Maximum content children: " << result << endl;

    return 0;
}



// for leetcode submission

#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        sort(g.begin(), g.end());
        sort(s.begin(), s.end());

        int i = 0; // child pointer
        int j = 0; // cookie pointer

        while (i < g.size() && j < s.size()) {
            if (s[j] >= g[i]) {
                i++; // child is satisfied
            }
            j++; // move to next cookie
        }

        return i; // number of satisfied children
    }
};