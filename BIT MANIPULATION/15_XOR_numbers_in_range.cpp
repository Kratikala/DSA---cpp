/*
Topic: Bit Manipulation
Problem: XOR of Numbers in a Range
Platform: Practice

Approach:
Use the repeating pattern of prefix XOR, which depends on n % 4:
0 -> n, 1 -> 1, 2 -> n + 1, 3 -> 0.
Calculate XOR from L to R using prefixXOR(R) ^ prefixXOR(L - 1).

Time Complexity: O(1)
Space Complexity: O(1)
*/

#include <iostream>
using namespace std;

int prefixXOR(int n)
{
    if(n % 4 == 0)
        return n;

    if(n % 4 == 1)
        return 1;

    if(n % 4 == 2)
        return n + 1;

    return 0;
}

int rangeXOR(int L, int R)
{
    if(L == 0)
        return prefixXOR(R);

    return prefixXOR(R) ^ prefixXOR(L - 1);
}

int main()
{
    int L, R;

    cout << "Enter L and R: ";
    cin >> L >> R;

    cout << "XOR of range: " << rangeXOR(L, R);

    return 0;
}