// binary tree preorder traversel

//complete code


#include <iostream>
#include <vector>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int x) {
        val = x;
        left = NULL;
        right = NULL;
    }
};

class Solution {
public:
    void preorder(TreeNode* root, vector<int>& res) {
        if (root == NULL)
            return;

        res.push_back(root->val);
        preorder(root->left, res);
        preorder(root->right, res);
    }

    vector<int> preorderTraversal(TreeNode* root) {
        vector<int> res;
        preorder(root, res);
        return res;
    }
};

int main() {
    // Creating tree:
    //     1
    //      \
    //       2
    //      /
    //     3

    TreeNode* root = new TreeNode(1);
    root->right = new TreeNode(2);
    root->right->left = new TreeNode(3);

    Solution obj;
    vector<int> result = obj.preorderTraversal(root);

    for (int x : result)
        cout << x << " ";

    return 0;
}

//for leetcode submission



struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class Solution {
public:
    void preorder(TreeNode* root, vector<int>& res) {
        if(root == NULL) return;

        res.push_back(root->val);   // Root
        preorder(root->left, res);  // Left
        preorder(root->right, res); // Right
    }

    vector<int> preorderTraversal(TreeNode* root) {
        vector<int> res;
        preorder(root, res);
        return res;
    }
};