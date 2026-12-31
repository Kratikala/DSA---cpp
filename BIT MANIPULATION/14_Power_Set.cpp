/*
Topic: Bit Manipulation
Problem: Power Set
Platform: Striver A2Z / GFG

Approach:
Use bitmasking to generate all possible subsets. Iterate from 0 to 2^n - 1, where each bit represents whether an element is included in the current subset. If the ith bit is set, include nums[i].

Time Complexity: O(n * 2^n)
Space Complexity: O(n) auxiliary space (excluding output)
*/

# include <iostream>
# include <vector>
using namespace std;

vector<vector<int>> powerSet(vector<int>& nums, vector<vector<int>>& ans) 
{
    int n = nums.size();

    for(int mask = 0; mask < (1 << n); mask++)
    {
        vector<int> current;

        for(int i = 0; i < n; i++)
        {
            if(mask &(1 << i))
            {
                current.push_back(nums[i]);
            }
        }
        ans.push_back(current);
    }
    return ans;
}

int main()
{
    vector <int> nums = {1, 2, 3};

    vector<vector<int>> ans;

    vector <vector<int>> answer = powerSet(nums, ans);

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