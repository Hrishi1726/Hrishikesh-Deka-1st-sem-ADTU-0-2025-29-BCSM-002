#include <iostream>
using namespace std;

int main() {
    int n,attendance[n],present = 0, absent = 0;  
    
    cout << "Enter total number of students: ";
    cin >> n;
    cout << "Enter attendance record (0 for absent, 1 for present): ";

    for (int i = 0; i < n; i++) {
        cin >> attendance[i];

        if (attendance[i] == 1)
            present++;
        else if (attendance[i] == 0)
            absent++;
    }
    cout << "Present: " << present << endl;
    cout << "Absent: " << absent << endl;

    return 0;
}
