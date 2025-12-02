#include<iostream>
using namespace std;

int main()
{
    int n, m;
    cout << "Enter number of students: ";
    cin >> n;
    cout << "Enter number of days: ";
    cin >> m;

    int attendance[n][m];
    cout << "Enter attendance record (0 for absent, 1 for present):\n";

    for (int i = 0; i < n; i++) 
    {
        cout << "Student " << i + 1 << ": ";
        for (int j = 0; j < m; j++) 
        {
            cin >> attendance[i][j];
        }
    }

    cout << "\nAttendance Summary:\n";
    for (int i = 0; i < n; i++) 
    {
        int present = 0, absent = 0;
        for (int j = 0; j < m; j++) 
        {
            if (attendance[i][j] == 1)
                present++;
            else if (attendance[i][j] == 0)
                absent++;
        }
        cout << "Student " << i + 1 << " - Present: " << present << ", Absent: " << absent << endl;
    }

    for (int j = 0; j < m; j++) 
    {
        
    

    return 0;
}