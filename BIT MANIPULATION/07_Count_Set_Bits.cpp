// Topic: Bit Manipulation
// Problem: Number of 1 Bits
// Platform: LeetCode (191)

// Approach:
// Use `n & (n - 1)` repeatedly to remove the rightmost set bit. Count how many times the operation is performed until `n` becomes `0`. The count gives the number of set bits.

// Time Complexity: O(k), where k is the number of set bits (worst case O(32) for a 32-bit integer).
// Space Complexity: O(1)


# include <iostream>
using namespace std;

int hammingWeight(int n) 
{
    int cnt = 0;

    while(n != 0)
    {
        n = n & (n - 1);
        cnt++;
    }
    return cnt;
}

int main()
{
    int n;
    cout << "Enter number : ";
    cin >> n;

    cout << "Number of set bits are : " << hammingWeight(n);

    return 0;
}
