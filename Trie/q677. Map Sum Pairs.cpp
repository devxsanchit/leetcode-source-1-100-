//  Map Sum Pairs


// complete code


#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;

class MapSum {
private:
    struct TrieNode {
        TrieNode* children[26];
        int sum;

        TrieNode() {
            sum = 0;
            for (int i = 0; i < 26; i++) {
                children[i] = nullptr;
            }
        }
    };

    TrieNode* root;
    unordered_map<string, int> mp;

public:
    MapSum() {
        root = new TrieNode();
    }
    
    void insert(string key, int val) {
        int diff = val;
        if (mp.count(key)) {
            diff = val - mp[key];
        }
        mp[key] = val;

        TrieNode* node = root;
        node->sum += diff;

        for (char c : key) {
            int idx = c - 'a';
            if (node->children[idx] == nullptr) {
                node->children[idx] = new TrieNode();
            }
            node = node->children[idx];
            node->sum += diff;
        }
    }
    
    int sum(string prefix) {
        TrieNode* node = root;

        for (char c : prefix) {
            int idx = c - 'a';
            if (node->children[idx] == nullptr) {
                return 0;
            }
            node = node->children[idx];
        }

        return node->sum;
    }
};

int main() {
    MapSum obj;
    obj.insert("apple", 3);
    cout << obj.sum("ap") << endl;

    obj.insert("app", 2);
    cout << obj.sum("ap") << endl;

    obj.insert("apple", 2);
    cout << obj.sum("ap") << endl;

    return 0;
}




// for leetcode submission

#include <string>
#include <unordered_map>
using namespace std;

class MapSum {
private:
    struct TrieNode {
        TrieNode* children[26];
        int sum;

        TrieNode() {
            sum = 0;
            for (int i = 0; i < 26; i++) {
                children[i] = nullptr;
            }
        }
    };

    TrieNode* root;
    unordered_map<string, int> mp; // stores previous values of keys

public:
    MapSum() {
        root = new TrieNode();
    }
    
    void insert(string key, int val) {
        int diff = val;
        if (mp.count(key)) {
            diff = val - mp[key];
        }
        mp[key] = val;

        TrieNode* node = root;
        node->sum += diff;

        for (char c : key) {
            int idx = c - 'a';
            if (node->children[idx] == nullptr) {
                node->children[idx] = new TrieNode();
            }
            node = node->children[idx];
            node->sum += diff;
        }
    }
    
    int sum(string prefix) {
        TrieNode* node = root;

        for (char c : prefix) {
            int idx = c - 'a';
            if (node->children[idx] == nullptr) {
                return 0;
            }
            node = node->children[idx];
        }

        return node->sum;
    }
};