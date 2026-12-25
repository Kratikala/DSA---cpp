# include <iostream>
using namespace std;

bool Set(int n, int i)
{
    if(n & (1 << i) != 0)
    {
        return true;
    }
    else
    {
        return false;
    }
}

int main()
{
    int n;
    cout << "Enter number : ";
    cin >> n;

    int i;
    cout << "Enter position : ";
    cin >> i;

    if(Set(n , i))
    {
        cout << "The ith position is set";
    }
    else
    {
        cout << "The ith position is not set";
    }

    return 0;
}