//  Word Search II


// complete code 

#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Solution {
private:
    struct TrieNode {
        TrieNode* children[26];
        string word;

        TrieNode() {
            word = "";
            for (int i = 0; i < 26; i++) {
                children[i] = nullptr;
            }
        }
    };

    TrieNode* root;
    vector<string> result;
    int rows, cols;

    void insert(string word) {
        TrieNode* node = root;
        for (char c : word) {
            int idx = c - 'a';
            if (node->children[idx] == nullptr) {
                node->children[idx] = new TrieNode();
            }
            node = node->children[idx];
        }
        node->word = word;
    }

    void dfs(vector<vector<char>>& board, int i, int j, TrieNode* node) {
        char c = board[i][j];

        if (c == '#' || node->children[c - 'a'] == nullptr) return;

        node = node->children[c - 'a'];

        if (node->word != "") {
            result.push_back(node->word);
            node->word = ""; // avoid duplicates
        }

        board[i][j] = '#'; // mark visited

        int directions[4][2] = {{-1,0}, {1,0}, {0,-1}, {0,1}};
        for (auto& dir : directions) {
            int ni = i + dir[0];
            int nj = j + dir[1];

            if (ni >= 0 && ni < rows && nj >= 0 && nj < cols) {
                dfs(board, ni, nj, node);
            }
        }

        board[i][j] = c; // backtrack
    }

public:
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        root = new TrieNode();
        result.clear();

        rows = board.size();
        cols = board[0].size();

        for (string word : words) {
            insert(word);
        }

        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                dfs(board, i, j, root);
            }
        }

        return result;
    }
};

int main() {
    vector<vector<char>> board = {
        {'o','a','a','n'},
        {'e','t','a','e'},
        {'i','h','k','r'},
        {'i','f','l','v'}
    };

    vector<string> words = {"oath", "pea", "eat", "rain"};

    Solution sol;
    vector<string> ans = sol.findWords(board, words);

    cout << "Found words: ";
    for (string word : ans) {
        cout << word << " ";
    }
    cout << endl;

    return 0;
}




// leetcode submission

#include <vector>
#include <string>
using namespace std;

class Solution {
private:
    struct TrieNode {
        TrieNode* children[26];
        string word;

        TrieNode() {
            word = "";
            for (int i = 0; i < 26; i++) {
                children[i] = nullptr;
            }
        }
    };

    TrieNode* root;
    vector<string> result;
    int rows, cols;

    void insert(string word) {
        TrieNode* node = root;
        for (char c : word) {
            int idx = c - 'a';
            if (node->children[idx] == nullptr) {
                node->children[idx] = new TrieNode();
            }
            node = node->children[idx];
        }
        node->word = word;
    }

    void dfs(vector<vector<char>>& board, int i, int j, TrieNode* node) {
        char c = board[i][j];

        if (c == '#' || node->children[c - 'a'] == nullptr) return;

        node = node->children[c - 'a'];

        if (node->word != "") {
            result.push_back(node->word);
            node->word = ""; // avoid duplicates
        }

        board[i][j] = '#'; // mark visited

        int directions[4][2] = {{-1,0}, {1,0}, {0,-1}, {0,1}};
        for (auto& dir : directions) {
            int ni = i + dir[0];
            int nj = j + dir[1];

            if (ni >= 0 && ni < rows && nj >= 0 && nj < cols) {
                dfs(board, ni, nj, node);
            }
        }

        board[i][j] = c; // backtrack
    }

public:
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        root = new TrieNode();
        result.clear();

        rows = board.size();
        cols = board[0].size();

        for (string word : words) {
            insert(word);
        }

        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                dfs(board, i, j, root);
            }
        }

        return result;
    }
};