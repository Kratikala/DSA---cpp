/*
Topic : Recursion and Backtracking
Problem : Sudoku Solver 
Platform : LeetCode 37

Approach 1 :
Try valid digits in each empty cell using recursion and backtracking.

Approach 2 :
MVR

Approach 3 :
Bit Masking + MRV

Time Complexity : O(9^E), where E is the number of empty cells (loose worst-case upper bound).
Auxiliary Space : O(E), due to the recursion call stack.
Input Space : O(1), for a fixed 9x9 board.
*/

// # include <iostream>
// # include <vector>
// using namespace std;

// bool isValid(vector<vector<char>>& board, int row, int col, int digit)
// {
//     for(int c = 0; c < 9; c++)
//     {
//         if(board[row][c] == digit + '0')
//         {
//             return false;
//         }
//     }

//     for(int r = 0; r < 9; r++)
//     {
//         if(board[r][col] == digit + '0')
//         {
//             return false;
//         }
//     }

//     int boxrow = (row / 3) * 3;
//     int boxcol = (col / 3) * 3;

//     for(int r = boxrow; r < boxrow + 3; r++)
//     {
//         for(int c = boxcol; c < boxcol + 3; c++)
//         {
//             if(board[r][c] == digit + '0')
//             {
//                 return false;
//             }
//         }
//     }

//     return true;
// }

// bool solve(vector<vector<char>>& board, int row, int col)
// {
//     if(row == 9)
//     {
//         return true;
//     }

//     if(col == 9)
//     {
//         return solve(board, row + 1, 0);
//     }

//     if(board[row][col] != '.')
//     {
//         return solve(board, row, col + 1);
//     }

//     for(int digit = 1; digit <= 9; digit++)
//     {
//         if(isValid(board, row, col, digit))
//         {
//             board[row][col] = digit + '0';
            
//             if(solve(board, row, col + 1))
//             {
//                 return true;
//             }

//             board[row][col] = '.';
//         }
//     }
//     return false;
// }

// void solveSudoku(vector<vector<char>>& board)
// {
//     solve(board, 0, 0);
// }

// int main()
// {
//     vector<vector<char>> board = {
//         {'5','3','.','.','7','.','.','.','.'},
//         {'6','.','.','1','9','5','.','.','.'},
//         {'.','9','8','.','.','.','.','6','.'},
//         {'8','.','.','.','6','.','.','.','3'},
//         {'4','.','.','8','.','3','.','.','1'},
//         {'7','.','.','.','2','.','.','.','6'},
//         {'.','6','.','.','.','.','2','8','.'},
//         {'.','.','.','4','1','9','.','.','5'},
//         {'.','.','.','.','8','.','.','7','9'}
//     };
    
//     solveSudoku(board);
    
//     for (int i = 0; i < 9; i++) 
//     {
//         for (int j = 0; j < 9; j++) 
//         {
//             cout << board[i][j] << " ";
//         }
//         cout << endl;
//     }
// }

// // ---------------------------------------------------------------

// # include <iostream>
// # include <vector>
// using namespace std;

// bool isValid(vector<vector<char>>& board, int row, int col, char digit)
// {
//     for(int c = 0; c < 9; c++)
//     {
//         if(board[row][c] == digit)
//         {
//             return false;
//         }
//     }

//     for(int r = 0; r < 9; r++)
//     {
//         if(board[r][col] == digit)
//         {
//             return false;
//         }
//     }

//     int boxrow = (row / 3) * 3;
//     int boxcol = (col / 3) * 3;

//     for(int r = boxrow; r < boxrow + 3; r++)
//     {
//         for(int c = boxcol; c < boxcol + 3; c++)
//         {
//             if(board[r][c] == digit)
//             {
//                 return false;
//             }
//         }
//     }

//     return true;
// }

// bool solveSudoku(vector<vector<char>>& board)
// {
//     int minOptions = 10;
//     int bestrow = -1;
//     int bestcol = -1;

//     for(int i = 0; i < 9; i++)
//     {
//         for(int j = 0; j < 9; j++)
//         {
//             if(board[i][j] == '.')
//             {
//                 int count = 0;
//                 for(char digit = '1'; digit <= '9'; digit++)
//                 {
//                     if(isValid(board, i, j, digit))
//                     {
//                         count++;
//                     }
//                 }

//                 if (count == 0)
//                 {
//                     return false;
//                 }

//                 if(count < minOptions)
//                 {
//                     minOptions = count;
//                     bestrow = i;
//                     bestcol = j;
//                 }
//             }
//         }
//     }

//     if (bestrow == -1)
//     {
//         return true;
//     }

//     for(char digit = '1'; digit <= '9'; digit++)
//     {
//         if(isValid(board, bestrow, bestcol, digit))
//         {
//             board[bestrow][bestcol] = digit;

//             if(solveSudoku(board))
//             {
//                 return true;
//             }

//             board[bestrow][bestcol] = '.';
//         }
//     }
//     return false;
// }

// int main()
// {
//     vector<vector<char>> board = 
//     {
//         {'5','3','.','.','7','.','.','.','.'},
//         {'6','.','.','1','9','5','.','.','.'},
//         {'.','9','8','.','.','.','.','6','.'},
//         {'8','.','.','.','6','.','.','.','3'},
//         {'4','.','.','8','.','3','.','.','1'},
//         {'7','.','.','.','2','.','.','.','6'},
//         {'.','6','.','.','.','.','2','8','.'},
//         {'.','.','.','4','1','9','.','.','5'},
//         {'.','.','.','.','8','.','.','7','9'}
//     };
    
//     if(solveSudoku(board))
//     {
//         cout << "Sudoku Solved" << endl;
//     }
//     else
//     {
//         cout << "No solution exists" << endl;
//     }
    
//     for (int i = 0; i < 9; i++) 
//     {
//         for (int j = 0; j < 9; j++) 
//         {
//             cout << board[i][j] << " ";
//         }
//         cout << endl;
//     }
// }

// ---------------------------------------------------------------

# include <iostream>
# include <vector>
using namespace std;

bool solve(vector<vector<char>>& board, vector<int>& rowmask, vector<int>& colmask, vector<int>& boxmask)
{
    int minOptions = 10;
    int bestrow = -1;
    int bestcol = -1;

    const int fullmask = (1 << 9) - 1;

    for(int i = 0; i < 9; i++)
    {
        for(int j = 0; j < 9; j++)
        {
            if(board[i][j] == '.')
            {
                int box = (i / 3) * 3 + (j / 3);

                int used = rowmask[i] | colmask[j] | boxmask[box];

                int available = fullmask & (~used);

                int options = __builtin_popcount(available);

                if(options == 0)
                {
                    return false;
                }

                if(options < minOptions)
                {
                    minOptions = options;
                    bestrow = i;
                    bestcol = j;
                }
            }
        }
    }

    if(bestrow == -1)
    {
        return true;
    }

    int boxidx = (bestrow / 3) * 3 + (bestcol / 3);
    int used1 = rowmask[bestrow] | colmask[bestcol] | boxmask[boxidx];
    int available1 = fullmask & (~used1);

    for(char digit = '1'; digit <= '9'; digit++)
    {
        int bit = 1 << (digit - '1');

        if ((available1 & bit) == 0) 
        {
            continue;
        }

        board[bestrow][bestcol] = digit;

        rowmask[bestrow] |= bit;
        colmask[bestcol] |= bit;
        boxmask[boxidx] |= bit;

        if(solve(board, rowmask, colmask, boxmask))
        {
            return true;
        }

        board[bestrow][bestcol] = '.';
        rowmask[bestrow] &= ~bit;
        colmask[bestcol] &= ~bit;
        boxmask[boxidx] &= ~bit;
    }

    return false;
}

void solveSudoku(vector<vector<char>>& board)
{
    vector<int> rowmask (9, 0);
    vector<int> colmask (9, 0);
    vector<int> boxmask (9, 0);

    for(int i = 0; i < 9; i++)
    {
        for(int j = 0; j < 9; j++)
        {
            if(board[i][j] == '.')
            {
                continue;
            }

            int digit = board[i][j] - '0';
            int box = (i / 3) * 3 + (j / 3);

            rowmask[i] |= 1 << (digit - 1);
            colmask[j] |= 1 << (digit - 1);
            boxmask[box] |= 1 << (digit - 1);
        }
    }
    solve(board, rowmask, colmask, boxmask);
}

int main()
{
    vector<vector<char>> board = 
    {
        {'5','3','.','.','7','.','.','.','.'},
        {'6','.','.','1','9','5','.','.','.'},
        {'.','9','8','.','.','.','.','6','.'},
        {'8','.','.','.','6','.','.','.','3'},
        {'4','.','.','8','.','3','.','.','1'},
        {'7','.','.','.','2','.','.','.','6'},
        {'.','6','.','.','.','.','2','8','.'},
        {'.','.','.','4','1','9','.','.','5'},
        {'.','.','.','.','8','.','.','7','9'}
    };
    
    solveSudoku(board);
    
    for (int i = 0; i < 9; i++) 
    {
        for (int j = 0; j < 9; j++) 
        {
            cout << board[i][j] << " ";
        }
        cout << endl;
    }
}



