/*
Topic: Bit Manipulation
Problem: Single Number II 
Platform: LeetCode 137

Approach: Count set bits at each position, take modulo 3, and reconstruct the unique number.

Time Complexity: O(32 * n) = O(n)
Space Complexity: O(1)
*/

# include <iostream>
# include <vector>
using namespace std;

int SN_II(vector<int>& nums)
{
    int ans = 0;

    for(int i = 0; i < 32; i++)
    {
        int count = 0;

        for(int j = 0; j < nums.size(); j++)
        {
            if(((nums[j] >> i) & 1) == 1)
            {
                count++;
            }
        }

        int remainder = count % 3;

        if(remainder == 1)
        {
            ans |= (1 << i);
        }
    }
    return ans;
}

int main()
{
    vector <int> nums = {2, 2, 2, 5, 5, 5, 7};

    cout << "Unique number is : " << SN_II(nums) << " ";

    return 0;
}