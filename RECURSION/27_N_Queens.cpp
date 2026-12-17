/*
Topic : Recursion and Backtracking
Problem : N-Queens
Platform : LeetCode 51

Approach :
Place one queen in each row using recursion.
For every row, try placing a queen in each column.
Before placing it, check whether the column and both diagonals are safe.
If the position is safe, place the queen and recursively move to the next row.
When all rows have been filled, store the current board in the answer.
After returning from recursion, remove the queen to restore the board and explore other possibilities.

Time Complexity : O(n^(n+1)) [loose upper bound for this implementation, including O(n) safety checks]
Auxiliary Space : O(n^2) [board] + O(n) [recursion stack] = O(n^2)
Output Space : O(S * n^2), where S is the number of valid solutions.
*/

# include <iostream>
# include <vector>
# include <string>
using namespace std;

bool isSafe(int row, int col, vector<string> &board, int n)
{
    for(int i = 0; i < row; i++)
    {
        if(board[i][col] == 'Q')
        {
            return false;
        }
    }

    for(int i = row - 1, j = col - 1; i >= 0 && j >= 0; i--, j--)
    {
        if(board[i][j] == 'Q')
        {
            return false;
        }
    }

    for(int i = row - 1, j = col + 1; i >= 0 && j < n ; i--, j++)
    {
        if(board[i][j] == 'Q')
        {
            return false;
        }
    }

    return true;
}

void solve(int row, vector<string>& board, vector<vector<string>>& ans, int n)
{
    if(row == n)
    {
        ans.push_back(board);
        return;
    }

    for(int col = 0; col < n; col++)
    {
        if(isSafe(row, col, board, n))
        {
            board[row][col] = 'Q';
            solve(row + 1, board, ans, n);
            board[row][col] = '.';
        }
    }
}

vector<vector<string>> solveNQueens(int n)
{
    vector<string> board(n, string(n, '.'));
    vector<vector<string>> ans;

    solve(0, board, ans, n);

    return ans;
}

int main()
{
    int n;
    cout << "Enter n : ";
    cin >> n;

    vector<vector<string>> results = solveNQueens(n);

    for(int i = 0; i < results.size(); i++)
    {
        cout << "[";

        for(int j = 0; j < results[i].size(); j++)
        {
            cout << results[i][j] ;
            
            if(j < results[i].size() - 1)
            {
                cout << " , ";
            }
        }
        
        cout << "]\n";
    }
    return 0;
}