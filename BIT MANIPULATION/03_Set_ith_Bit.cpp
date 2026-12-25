# include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter number : ";
    cin >> n;

    int i;
    cout << "Enter position : ";
    cin >> i;

    n |= (1 << i);

    cout << n;

    return 0;
}