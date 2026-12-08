/*
Topic : Recursion
Problem : Subsets II
Platform : LeetCode 90

Approach : Use sorting and backtracking to generate unique subsets while skipping duplicates.

Time Complexity : O(N * 2^N)
Space Complexity : O(N) auxiliary space, excluding results.
*/

# include <iostream>
# include <vector>
# include <algorithm>
using namespace std;

void helper(int index, vector <int> &arr, vector <int> &current, vector<vector<int>> &results)
{
    results.push_back(current);

    for(int i = index; i < arr.size(); i++)
    {
        if( i > index && arr[i] == arr[i - 1])
        {
            continue;
        }

        current.push_back(arr[i]);

        helper(i + 1, arr, current, results);

        current.pop_back();
    }
}

vector<vector<int>> subsets(vector <int> & arr)
{
    vector<vector<int>> results;
    vector<int> current;

    sort(arr.begin(), arr.end());

    helper(0, arr, current, results);

    return results;
}

int main()
{
    vector <int> arr = {1, 2, 2, 3};

    vector<vector<int>> answer = subsets(arr);
    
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