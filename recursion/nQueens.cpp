#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;

/*
1️⃣ Simple N-Queens (Normal isSafe)

- Branching: ≤ n! (one queen per column)
- Work per call: loop n × isSafe scan (row+2 diagonals) = O(n²)
- Total Time: O(n² · n!)

2️⃣ Optimized N-Queens (Hash Arrays)

- Use: row[], lowerDiagonal[], upperDiagonal[] → O(1) safe check
- Branching: ≤ n!
- Work per call: loop n × O(1) = O(n)
- Total Time: O(n · n!)

🔥 Key Difference:
Simple: O(n² · n!)   Optimized: O(n · n!)
Both factorial, optimized is ~n× faster.

But Polynomial factor is ignored in Big-O because n! grows much faster.
we often write O(n!) because factorial dominates the polynomial for large n)
*/


// Optimized N-Queens (Hash Arrays)
// class Solution {
// public:

//      void solve(int col, int &n, vector<bool>&leftRow, vector<bool>&lowerDiagonal, vector<bool>&upperDiagonal, vector<vector<string>>&ans, vector<string>&board){

//         if(col == n){
//             ans.push_back(board);
//             return;
//         }
//         for(int rows = 0; rows < n; rows++){
//             if(leftRow[rows] == false && lowerDiagonal[rows+col] == false and upperDiagonal[n-1 + col - rows] == false){
//                 board[rows][col] = 'Q';
//                 leftRow[rows] = true;
//                 lowerDiagonal[rows+col] = true;
//                 upperDiagonal[n-1 + col - rows] = true;
//                 solve(col+1, n, leftRow, lowerDiagonal, upperDiagonal, ans, board);
//                 board[rows][col] = '.';
//                 leftRow[rows] = false;
//                 lowerDiagonal[rows+col] = false;
//                 upperDiagonal[n-1 + col - rows] = false;
//             }
//         }
//     }

//     vector<vector<string>> solveNQueens(int n) {
//         vector<vector<string>>ans;
//         vector<string>board(n,string(n,'.'));
//         vector<bool>leftRow(n);
//         vector<bool>lowerDiagonal(2*n-1);
//         vector<bool>upperDiagonal(2*n-1);
//         solve(0, n, leftRow, lowerDiagonal, upperDiagonal, ans, board);
//         return ans;
//     }
// };



// Simple N-Queens (Normal isSafe)
class Solution {
public:
    bool isSafe(int rows, int col, int &n, vector<string>&board){
        int rowsCopy = rows;
        int colCopy = col;

        while(col >= 0){
            if(board[rows][col] == 'Q')return false;
            col--;
        }
        col = colCopy;
        while(rows >= 0 && col >= 0){
            if(board[rows][col] == 'Q')return false;
            col--;
            rows--;
        }
        col = colCopy;
        rows = rowsCopy;
        while(rows < n && col >= 0){
            if(board[rows][col] == 'Q')return false;
            col--;
            rows++;
        }
        return true;
    }
    void solve(int col, int &n, vector<vector<string>>&ans, vector<string>&board){
        if(col == n){
            ans.push_back(board);
            return;
        }
        for(int rows = 0; rows < n; rows++){
            if(isSafe(rows, col, n, board)){
                board[rows][col] = 'Q';
                solve(col+1, n,ans, board);
                board[rows][col] = '.';
            }
        }
    }

    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>>ans;
        vector<string>board(n,string(n,'.'));

        solve(0, n, ans, board);
        return ans;
    }
};
#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;


int main(){
    
    int n = 7;
    Solution obj;
    vector<vector<string>>ans = obj.solveNQueens(n);
    for(auto i : ans){
        for(auto j: i){
            cout << j<<endl;
        }
        cout<<endl;
    }

    
}

