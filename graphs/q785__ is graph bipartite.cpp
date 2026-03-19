// is graph bipartite


// complete code

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isBipartite(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<int> color(n, -1);

        for (int i = 0; i < n; i++) {
            if (color[i] != -1) continue;

            queue<int> q;
            q.push(i);
            color[i] = 0;

            while (!q.empty()) {
                int node = q.front();
                q.pop();

                for (auto nei : graph[node]) {
                    if (color[nei] == -1) {
                        color[nei] = !color[node];
                        q.push(nei);
                    } 
                    else if (color[nei] == color[node]) {
                        return false;
                    }
                }
            }
        }
        return true;
    }
};

int main() {
    Solution sol;

    // Example graph
    vector<vector<int>> graph = {
        {1, 3},
        {0, 2},
        {1, 3},
        {0, 2}
    };

    if (sol.isBipartite(graph)) {
        cout << "Graph is Bipartite\n";
    } else {
        cout << "Graph is NOT Bipartite\n";
    }

    return 0;
}





// for leetcode submission

class Solution {
public:
    bool isBipartite(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<int> color(n, -1); // -1 = unvisited

        for (int i = 0; i < n; i++) {
            if (color[i] != -1) continue;

            queue<int> q;
            q.push(i);
            color[i] = 0;

            while (!q.empty()) {
                int node = q.front();
                q.pop();

                for (int nei : graph[node]) {
                    if (color[nei] == -1) {
                        color[nei] = 1 - color[node];
                        q.push(nei);
                    } 
                    else if (color[nei] == color[node]) {
                        return false;
                    }
                }
            }
        }
        return true;
    }
};