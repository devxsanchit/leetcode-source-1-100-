// clone graph 


// complete code

#include <bits/stdc++.h>
using namespace std;

// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;

    Node() {
        val = 0;
    }

    Node(int _val) {
        val = _val;
    }

    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};

class Solution {
public:
    unordered_map<Node*, Node*> mp;

    Node* cloneGraph(Node* node) {
        if (node == NULL) return NULL;

        // already cloned
        if (mp.count(node)) return mp[node];

        // create clone
        Node* clone = new Node(node->val);
        mp[node] = clone;

        // clone neighbors
        for (auto neighbor : node->neighbors) {
            clone->neighbors.push_back(cloneGraph(neighbor));
        }

        return clone;
    }
};

// Helper function to print graph (BFS)
void printGraph(Node* node) {
    if (!node) return;

    unordered_set<Node*> visited;
    queue<Node*> q;
    q.push(node);
    visited.insert(node);

    while (!q.empty()) {
        Node* curr = q.front();
        q.pop();

        cout << "Node " << curr->val << " -> ";
        for (auto n : curr->neighbors) {
            cout << n->val << " ";
            if (!visited.count(n)) {
                visited.insert(n);
                q.push(n);
            }
        }
        cout << endl;
    }
}

int main() {
    // Create graph:
    // 1 -- 2
    // |    |
    // 4 -- 3

    Node* n1 = new Node(1);
    Node* n2 = new Node(2);
    Node* n3 = new Node(3);
    Node* n4 = new Node(4);

    n1->neighbors = {n2, n4};
    n2->neighbors = {n1, n3};
    n3->neighbors = {n2, n4};
    n4->neighbors = {n1, n3};

    cout << "Original Graph:\n";
    printGraph(n1);

    Solution sol;
    Node* clonedGraph = sol.cloneGraph(n1);

    cout << "\nCloned Graph:\n";
    printGraph(clonedGraph);

    return 0;
}




// for leetcode submission


class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};


class Solution {
public:
    unordered_map<Node*, Node*> mp;

    Node* cloneGraph(Node* node) {
        if (node == NULL) return NULL;

        // if already cloned
        if (mp.find(node) != mp.end()) {
            return mp[node];
        }

        // create clone
        Node* clone = new Node(node->val);
        mp[node] = clone;

        // clone neighbors
        for (auto neighbor : node->neighbors) {
            clone->neighbors.push_back(cloneGraph(neighbor));
        }

        return clone;
    }
};