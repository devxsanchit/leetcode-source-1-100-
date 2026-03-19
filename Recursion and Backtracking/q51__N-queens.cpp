//N-queens

// complete code

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<string>> result;

    void solve(int row, int n, vector<string>& board, 
               vector<bool>& col, vector<bool>& diag1, vector<bool>& diag2) {
        
        if (row == n) {
            result.push_back(board);
            return;
        }

        for (int c = 0; c < n; c++) {
            if (col[c] || diag1[row + c] || diag2[row - c + n - 1])
                continue;

            // place queen
            board[row][c] = 'Q';
            col[c] = diag1[row + c] = diag2[row - c + n - 1] = true;

            // recurse
            solve(row + 1, n, board, col, diag1, diag2);

            // backtrack
            board[row][c] = '.';
            col[c] = diag1[row + c] = diag2[row - c + n - 1] = false;
        }
    }

    vector<vector<string>> solveNQueens(int n) {
        vector<string> board(n, string(n, '.'));

        vector<bool> col(n, false);
        vector<bool> diag1(2 * n - 1, false);
        vector<bool> diag2(2 * n - 1, false);

        solve(0, n, board, col, diag1, diag2);
        return result;
    }
};

int main() {
    Solution obj;
    int n;
    cout << "Enter n: ";
    cin >> n;

    vector<vector<string>> ans = obj.solveNQueens(n);

    cout << "\nSolutions:\n";
    for (auto &solution : ans) {
        cout << "--------\n";
        for (auto &row : solution) {
            cout << row << endl;
        }
    }

    return 0;
}




// for leetcode submission

class Solution {
public:
    vector<vector<string>> result;

    void solve(int row, int n, vector<string>& board, 
               vector<bool>& col, vector<bool>& diag1, vector<bool>& diag2) {
        
        if (row == n) {
            result.push_back(board);
            return;
        }

        for (int c = 0; c < n; c++) {
            if (col[c] || diag1[row + c] || diag2[row - c + n - 1])
                continue;

            // place queen
            board[row][c] = 'Q';
            col[c] = diag1[row + c] = diag2[row - c + n - 1] = true;

            // recurse
            solve(row + 1, n, board, col, diag1, diag2);

            // backtrack
            board[row][c] = '.';
            col[c] = diag1[row + c] = diag2[row - c + n - 1] = false;
        }
    }

    vector<vector<string>> solveNQueens(int n) {
        vector<string> board(n, string(n, '.'));

        vector<bool> col(n, false);
        vector<bool> diag1(2 * n - 1, false);
        vector<bool> diag2(2 * n - 1, false);

        solve(0, n, board, col, diag1, diag2);
        return result;
    }
};