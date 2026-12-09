/*
Topic : Recursion / Backtracking
Problem : Combination Sum III
Platform : LeetCode 216

Approach : Use backtracking to find k distinct numbers from 1 to 9 whose sum equals n.

Time Complexity : O(2^9 * k)
Space Complexity : O(k) auxiliary space, excluding results.
*/

# include <iostream>
# include <vector>
using namespace std;

void helper(int start, int k, int n, vector <int> &current, int sum, vector<vector<int>> &results)
{
    if(current.size() == k)
    {
        if(sum == n)
        {
            results.push_back(current);
        }
        return;
    }

    for(int i = start; i <= 9; i++)
    {
        current.push_back(i);

        helper(i + 1, k, n, current, sum + i, results);

        current.pop_back();
    }
}

vector<vector<int>> combinationSum3(int k, int n)
{
    vector<vector<int>> results;
    vector<int> current;

    helper(1, k, n, current, 0, results);

    return results;
}

int main()
{
    int k;
    cout << "Enter the length : ";
    cin >> k;

    int n;
    cout << "Enter the sum : ";
    cin >> n;

    vector<vector<int>> answer = combinationSum3(k, n);

    for(int i = 0; i < answer.size(); i++)
    {
        cout << "[ ";
        for(int j = 0; j < answer[i].size(); j++)
        {
            cout << answer[i][j] << " ";
        }
        cout << "]\n";
    }
    return 0;
}
