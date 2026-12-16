/*
Topic : DFS + Backtracking
Problem : Word Search
Platform : LeetCode 79

Approach :
- Traverse the board to find possible starting cells matching the first character.
- Use DFS to explore all four adjacent directions.
- Check boundaries and character matching at each recursive call.
- Mark the current cell as visited using '#'.
- If the complete word is found, return true.
- Restore the original character after exploring to backtrack.
- Try all possible starting positions until the word is found.

Time Complexity : O(m * n * 3^L)
Space Complexity : O(L)
*/

# include <iostream>
# include <vector>
# include <string>
using namespace std;

bool helper(vector<vector<char>> &board, string word, int row, int col, int index)
{
    if(index == word.length())
    {
        return true;
    }

    if(row < 0 || col < 0 || row >= board.size()|| col >= board[0].size())
    {
        return false;
    }

    if(board[row][col] != word[index])
    {
        return false;
    }

    char og = board[row][col];
    board[row][col] = '#';

    bool found = helper(board, word, row - 1, col, index + 1) || helper(board, word, row + 1, col, index + 1) || helper(board, word, row, col - 1, index + 1) || helper(board, word, row, col + 1, index + 1);

    board[row][col] = og;

    return found;
}

bool exist(vector<vector<char>> &board, string word)
{
    if(board.empty() || board[0].empty() || word.empty())
    {
        return false;
    }

    for(int i = 0; i < board.size(); i++)
    {
        for(int j = 0; j < board[0].size(); j++)
        {
            if(board[i][j] == word[0])
            {
                if(helper(board, word, i, j, 0))
                {
                    return true;
                }
            }
        }
    }
    return false;
}

int main()
{
    vector<vector<char>> board = 
    {
        {'A','B','C','E'},
        {'S','F','C','S'},
        {'A','D','E','E'}
    };
    
    string word;
    cout << "Enter word : ";
    cin >> word;

    if(exist(board, word))
    {
        cout << "TRUE";
    }
    else
    {
        cout << "FALSE";
    }

    return 0;
}

