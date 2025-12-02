#include <iostream>
using namespace std;

int main() {
    double C;
    cout<<"enter temperature in celcius : ";
    cin >> C;

    double F = (C * 9 / 5) + 32;

    cout << "Temperature in Fahrenheit = " << F;

    return 0;
}