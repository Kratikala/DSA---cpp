/*
Topic : Recursion and Backtracking
Problem : Rat in a Maze

Approach :
Explore all four directions using recursion.
Check boundaries, open cells and visited status.
Track the path using push_back() and pop_back().
Mark and unmark visited cells during backtracking.
Store the path when the destination is reached.

Time Complexity : O(3^(n*n)) [loose upper bound]
Auxiliary Space : O(n^2)
Output Space : O(P * n^2), where P is the number of valid paths.
*/

# include <iostream>
# include <vector>
# include <string>
using namespace std;

void helper(int row, int col, int n, vector<vector<int>>& grid, vector<string>& ans, string& current, vector<vector<bool>>& visited)
{
    if(row == n - 1 && col == n - 1)
    {
        ans.push_back(current);
        return;
    }

    if(row - 1 >= 0 && grid[row - 1][col] == 1 && visited[row - 1][col] == false)
    {
        visited[row - 1][col] = true;
        current.push_back('U');

        helper(row - 1, col, n, grid, ans, current, visited);

        current.pop_back();
        visited[row - 1][col] = false;
    }

    if(row + 1 < n && grid[row + 1][col] == 1 && visited[row + 1][col] == false)
    {
        visited[row + 1][col] = true;
        current.push_back('D');

        helper(row + 1, col, n, grid, ans, current, visited);

        current.pop_back();
        visited[row + 1][col] = false;
    }

    if(col - 1 >= 0 && grid[row][col - 1] == 1 && visited[row][col - 1] == false)
    {
        visited[row][col - 1] = true;
        current.push_back('L');

        helper(row, col - 1, n, grid, ans, current, visited);

        current.pop_back();
        visited[row][col - 1] = false;
    }

    if(col + 1 < n && grid[row][col + 1] == 1 && visited[row][col + 1] == false)
    {
        visited[row][col + 1] = true;
        current.push_back('R');

        helper(row, col + 1, n, grid, ans, current, visited);

        current.pop_back();
        visited[row][col + 1] = false;
    }
}

vector<string> findPath(vector<vector<int>>& grid, int n)
{
    vector<string> ans;
    string current = "";

    vector<vector<bool>> visited(n, vector<bool>(n, false));

    if (grid[0][0] == 0 || grid[n-1][n-1] == 0)
        return ans;

    visited[0][0] = true;

    helper(0, 0, n, grid, ans, current, visited);

    return ans;
}

int main()
{
    vector<vector<int>> grid = {{1, 0, 0, 0} , {1, 1, 0, 1}, {1, 1, 0, 0}, {0, 1, 1, 1}};

    int n = 4;

    vector<string> results = findPath(grid, n);

    for(string path : results){
        cout << path << endl;
    }

    return 0;
}


