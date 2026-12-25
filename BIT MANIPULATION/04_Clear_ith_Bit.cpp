# include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter Number : ";
    cin >> n;

    int i;
    cout << "Enter Position : ";
    cin >> i;

    n&=~(1 << i);

    cout << n;

    return 0;
}