/*
Topic : Bit Manipulation
Problem : Divide Two Integers
Platform : LeetCode 29

Approach :
- Handled the `INT_MIN / -1` overflow case separately.
- Used XOR to determine whether the quotient should be negative.
- Converted dividend and divisor into positive `long long` values to avoid integer overflow.
- Used left shifts to repeatedly double the divisor and generate powers-of-two multiples.
- Used greedy subtraction, starting from the largest multiple that fits into the remaining dividend.
- Used right shifts to move through smaller multiples and accumulate the quotient.
- Applied the correct sign before returning the result.

Time Complexity : O(log |dividend|)
Space Complexity : O(1)
*/

# include <iostream>
# include <climits>
# include <cstdlib>
using namespace std;

int divide(int dividend, int divisor) 
{

    if(dividend == INT_MIN && divisor == -1)
    {
        return INT_MAX;
    }

    bool negative = (dividend < 0) ^ (divisor < 0);

    long long a = abs((long long)dividend);
    long long b = abs((long long)divisor);

    long long temp = b;
    long long multiple = 1;

    while ((temp << 1) <= a)
    {
        temp <<= 1;
        multiple <<= 1;
    }

    long long quotient = 0;

    while (multiple > 0)
    {
        if(temp <= a)
        {
            a -= temp;
            quotient += multiple;
        }

        temp >>= 1;
        multiple >>= 1;
    }

    if(negative)
    {
        quotient = -quotient;
    }

    return (int)quotient;
}

int main()
{
    int dividend;
    cout << "Enter dividend :";
    cin >> dividend;

    int divisor;
    cout << "Enter divisor :";
    cin >> divisor;

    int ans = divide(dividend, divisor);

    cout << ans << " ";

    return 0;
}