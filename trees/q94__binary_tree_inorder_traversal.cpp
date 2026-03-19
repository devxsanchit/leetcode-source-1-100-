// binary tree inorder traversal

// coplete code 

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

void inorder(TreeNode* root, vector<int>& result){
    if(root == NULL)
        return;

    inorder(root->left, result);   // Left
    result.push_back(root->val);   // Root
    inorder(root->right, result);  // Right
}

int main(){

    // Creating tree
    //      1
    //       \
    //        2
    //       /
    //      3

    TreeNode* root = new TreeNode(1);
    root->right = new TreeNode(2);
    root->right->left = new TreeNode(3);

    vector<int> result;

    inorder(root, result);

    for(int x : result)
        cout << x << " ";

    return 0;
}



// for leetcode submission

#include <vector>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int x) : val(x), left(NULL), right(NULL) {}
};

class Solution {
public:
    vector<int> result;

    void inorder(TreeNode* Root){
        if(Root == NULL) return;

        inorder(Root->left);      // Left
        result.push_back(Root->val); // Root
        inorder(Root->right);     // Right
    }

    vector<int> inorderTraversal(TreeNode* Root) {
        inorder(Root);
        return result;
    }
};