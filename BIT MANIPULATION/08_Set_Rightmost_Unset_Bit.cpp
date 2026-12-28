/*
Topic: Bit Manipulation
Problem: Set Rightmost Unset Bit
Platform: GeeksforGeeks

Approach: OR the number with (n + 1) to set its rightmost unset bit.

Time Complexity: O(1)
Space Complexity: O(1)
*/

# include <iostream>
using namespace std;

int Set(int n)
{
    if ((n & (n + 1)) == 0)
    {
        return n;
    }

    else
    {
        return n | (n + 1);
    }
}

int main()
{
    int n;
    cout << "Enter number : ";
    cin >> n;

    cout << "Number is : " << Set(n);

    return 0;
}