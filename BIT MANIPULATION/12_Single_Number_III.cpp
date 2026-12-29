/*
Topic: Bit Manipulation
Problem: Single Number II 
Platform: LeetCode 260

Approach: 
1. XOR all array elements. Duplicate numbers cancel out, leaving XOR of the two unique numbers.
2. Isolate the rightmost set bit using xorResult & (-xorResult) (use unsigned arithmetic to handle signed integer overflow safely).
3. Divide elements into two groups based on whether num & mask is non-zero.
4. XOR elements within each group to obtain the two unique numbers.
5. Store both numbers in a vector and sort in ascending order.

Time Complexity:  O(n)
Space Complexity: O(1)
*/

# include <iostream>
# include <vector>
# include <algorithm>
using namespace std;

vector<int> singleNumber(vector<int>& nums) 
{
    int xorresult = 0;

    for(int i = 0; i < nums.size(); i++)
    {
        xorresult ^= nums[i];
    } 

    int mask = xorresult & (-xorresult);

    int group1 = 0;
    int group2 = 0;

    for(int num : nums)
    {
        if((num & mask) != 0)
        {
            group1 ^= num;
        }
        else
        {
            group2 ^= num;
        }
    }

    vector<int> ans = {group1, group2};
    sort(ans.begin(), ans.end());
    
    return ans;
}

int main()
{
    vector <int> nums = {1, 2, 1, 3, 5, 2};

    vector <int> result = singleNumber(nums);

    for(int n : result)
    {
        cout << n << " ";
    }

    return 0;
}