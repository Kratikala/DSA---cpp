// Topic: Bit Manipulation
// Problem: Power of Two
// Platform: LeetCode (231)

// Approach:
// A positive power of two has exactly one set bit in its binary representation. Use `n & (n - 1)` to remove the rightmost set bit. If the result is `0` and `n > 0`, the number is a power of two.

// Time Complexity: O(1)
// Space Complexity: O(1)


# include <iostream>
using namespace std;

bool isPowerOfTwo(int n) 
{
    if(n <= 0)
    {
        return false;
    }

    if((n & (n-1)) == 0)
    {
        return true;
    }
    return false;
}

int main()
{
    int n;
    cout << "Enter number : ";
    cin >> n;

    if(isPowerOfTwo(n))
    {
        cout << "IT IS !!";
    }
    else
    {
        cout << "IT'S NOT !!";
    }
    return 0;
}