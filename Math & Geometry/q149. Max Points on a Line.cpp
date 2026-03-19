// 	 Max Points on a Line



// complete code

#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>
#include <numeric>
using namespace std;

class Solution {
public:
    int maxPoints(vector<vector<int>>& points) {
        int n = points.size();
        if (n <= 2) return n;

        int answer = 0;

        for (int i = 0; i < n; i++) {
            unordered_map<string, int> slopeCount;
            int localMax = 0;

            for (int j = i + 1; j < n; j++) {
                int dx = points[j][0] - points[i][0];
                int dy = points[j][1] - points[i][1];

                int g = gcd(dx, dy);
                dx /= g;
                dy /= g;

                // Normalize slope representation
                if (dx < 0) {
                    dx = -dx;
                    dy = -dy;
                } else if (dx == 0) {
                    dy = 1;   // vertical line
                } else if (dy == 0) {
                    dx = 1;   // horizontal line
                }

                string slope = to_string(dy) + "/" + to_string(dx);
                slopeCount[slope]++;
                localMax = max(localMax, slopeCount[slope]);
            }

            answer = max(answer, localMax + 1);
        }

        return answer;
    }
};

int main() {
    Solution sol;

    vector<vector<int>> points = {{1,1}, {2,2}, {3,3}, {4,4}, {1,2}, {2,3}};

    cout << "Maximum points on a line: " << sol.maxPoints(points) << endl;

    return 0;
}





// for leetcode submission

#include <vector>
#include <unordered_map>
#include <algorithm>
using namespace std;

class Solution {
public:
    int maxPoints(vector<vector<int>>& points) {
        int n = points.size();
        if (n <= 2) return n;

        int answer = 0;

        for (int i = 0; i < n; i++) {
            unordered_map<string, int> slopeCount;
            int localMax = 0;

            for (int j = i + 1; j < n; j++) {
                int dx = points[j][0] - points[i][0];
                int dy = points[j][1] - points[i][1];

                int g = __gcd(dx, dy);
                dx /= g;
                dy /= g;

                // Normalize sign
                if (dx < 0) {
                    dx = -dx;
                    dy = -dy;
                } else if (dx == 0) {
                    dy = 1;   // vertical line
                } else if (dy == 0) {
                    dx = 1;   // horizontal line
                }

                string slope = to_string(dy) + "/" + to_string(dx);
                slopeCount[slope]++;
                localMax = max(localMax, slopeCount[slope]);
            }

            answer = max(answer, localMax + 1);
        }

        return answer;
    }
};