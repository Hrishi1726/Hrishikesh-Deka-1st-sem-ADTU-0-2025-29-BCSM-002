#include <iostream>
using namespace std;

int main()
{
    int n, i, count = 0;
    cout << "enter a number :";
    cin >> n;

    if (n <= 1)
    {
        cout << "Not Prime" << endl;
    }
    else
    {
        for (i = 2; i*i <= n; i++)
        {
            if (n % i == 0)
            {
                count=1;
                break;
            }
        }
        if (count == 0)
            cout << "Prime Number" << endl;
        else
            cout << "Not Prime" << endl;
    }
    if (n % 2 == 0)
        cout << "Even Number";
    else
        cout << "Odd Number";

    return 0;
}