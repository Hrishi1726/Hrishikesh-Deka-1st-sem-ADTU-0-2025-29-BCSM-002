#include <iostream>
using namespace std;

int main() 
{
    int n,reading,positive=0,negative=0,zero=0;
    cout << "Enter number of temperature readings: ";
    cin >> n;  
    
    for (int i = 0; i < n; i++) {
        cin >> reading;
        if (reading > 0)
            positive++;
        else if (reading < 0)
            negative++;
        else
            zero++;
    }
    cout << "Positive = " << positive << endl;
    cout << "Negative = " << negative << endl;
    cout << "Zero = " << zero << endl;

}