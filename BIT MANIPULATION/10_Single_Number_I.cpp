/*
Topic : Bit Manipulation
Problem : Single Number
Platform : LeetCode 136

Approach : XOR all elements. Duplicates cancel out, leaving the single element.

Time Complexity : O(n), traversing the array once.
Space Complexity : O(1), using only one extra variable.
*/

# include <iostream>
# include <vector>
using namespace std;

int SN_I(vector<int>& nums)
{
    int ans = 0;

    for(int i = 0; i < nums.size(); i++)
    {
        ans ^= nums[i];
    }
    return ans;
}

int main()
{
    vector <int> nums = {1, 2, 2, 4, 3, 1, 4};

    cout << "THe unique number is : " << SN_I(nums) << " ";

    return 0;
}