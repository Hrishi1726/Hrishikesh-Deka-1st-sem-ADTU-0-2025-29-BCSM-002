#include<iostream>
using namespace std;

int main() {
 int mark[6], n, highest, lowest;

    cout << "Enter the marks of students : ";
    for (int i = 0; i < 6; i++) {
        cin >> mark[i];
        if (mark[i] == -1) {
            n = i;
            break;
        }
    }

    highest = lowest = mark[0];
    for (int i = 1; i < 6; i++) {
        if (mark[i] > highest) {
            highest = mark[i];
        }
        if (mark[i] < lowest) {
            lowest = mark[i];
        }
    }

    cout << "Highest Marks: " << highest << endl;
    cout << "Lowest Marks: " << lowest << endl;

}