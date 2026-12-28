/*
Topic: Bit Manipulation
Problem: Minimum Bit Flips
Platform: LeetCode 2220

Approach: XOR the two numbers and count the set bits to find the required flips.

Time Complexity: O(1) for 32-bit integers
Space Complexity: O(1)
*/

# include <iostream>
using namespace std;

int minBitFlips(int start, int goal) 
{
    int out = start ^ goal;

    int cnt = 0;
    while(out != 0)
    {
        out = out & (out - 1);
        cnt++;
    }
    return cnt;
}

int main()
{
    int start;
    cout << "Enter start value : ";
    cin >> start;

    int goal;
    cout << "Enter goal value : ";
    cin >> goal;

    cout << "Minimum Bit Flips required are : " << minBitFlips(start, goal);

    return 0;
}