#include <iostream>
using namespace std;

int main() 
{
    int n;
    cout<<"Enter number of elements: ";
    cin >> n; 
    
    int times[n];
 
    for (int i = 0; i < n; i++) {
        cin >> times[i];
    }
 

    for (int i = n - 1; i >= 0; i--) {
        cout << times[i];
        if (i != 0) cout << " ";
    }

}