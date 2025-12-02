#include <iostream>
using namespace std;

int main() {
    int x, y;
    cout<<"Input the lengths of two planks :";
    cin >> x >> y; 

    int a = x, b = y;
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    int gcd = a;
    int lcm = (x * y) / gcd;

    cout << "GCD = " << gcd << endl;
    cout << "LCM = " << lcm << endl;

    return 0;
}