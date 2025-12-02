#include <iostream>
using namespace std;

int main() 
{
    int n;
    cout << "Enter number of subjects: ";
    cin >> n;

    int total = 0, mark;
    for (int i = 0; i < n; i++) 
    {
        cin >> mark;
        total += mark;
    }
    float average = (float)total / n;
    cout << "Average marks: " << average << endl;
    cout<<"Total marks: " << total << endl;

    return 0;
}