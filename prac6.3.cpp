#include <iostream>
#include <iomanip>
#include <cstring>
using namespace std;

int main()
{
    char enrollNo[50][15], name[50][30], grade[50][4], searchEnroll[15];
    float per[50];
    int n, pos;
    int found = 0;

    cout << "********************************************" << endl;
    cout << "      STUDENT RECORD MANAGEMENT SYSTEM" << endl;
    cout << "********************************************" << endl;

    cout << "Enter Number of Students : ";
    cin >> n;

    cout << "\nEnter Student Details" << endl;
    for (int i = 0; i < n; i++)
    {
        cout << "Student " << i + 1 << endl;
        cout << "Enrollment Number: ";
        cin >> enrollNo[i];
        cout << "Student Name: ";
        cin >> name[i];
        cout << "Percentage: ";
        cin >> per[i];
        cout << "Grade: ";
        cin >> grade[i];
    }

    cout << "\n--------------------------------------------" << endl;
    cout << "Current Student Records" << endl;
    for (int i = 0; i < n; i++)
        cout << enrollNo[i] << "  " << name[i] << "  " << per[i] << "  " << grade[i] << endl;

    cout << "\n--------------------------------------------" << endl;
    cout << "Insert New Student" << endl;
    cout << "Enter Position (1 to " << n + 1 << ") : ";
    cin >> pos;
    if (pos < 1 || pos > n + 1)
    {
        cout << "Invalid Position!" << endl;
    }
    else
    {
        for (int i = n; i >= pos; i--)
        {
            strcpy(enrollNo[i], enrollNo[i - 1]);
            strcpy(name[i], name[i - 1]);
            per[i] = per[i - 1];
            strcpy(grade[i], grade[i - 1]);
        }
        cout << "Enter Enrollment Number : ";
        cin >> enrollNo[pos - 1];
        cout << "Enter Student Name      : ";
        cin >> name[pos -1];
        cout << "Enter Percentage        : ";
        cin >> per[pos - 1];
        cout << "Enter Grade             : ";
        cin >> grade[pos - 1];
        n++;
        cout << "Record Inserted Successfully." << endl;
    }
    cout << "\nUpdated Student Records" << endl;
    for (int i = 0; i < n; i++)
        cout << enrollNo[i] << "  " << name[i] << "  " << per[i] << "  " << grade[i] << endl;

    cout << "\n--------------------------------------------" << endl;
    cout << "Update Student Record" << endl;
    cout << "Enter Enrollment Number : ";
    cin >> searchEnroll;
    for (int i = 0; i < n; i++)
    {
        if (strcmp(enrollNo[i], searchEnroll) == 0)
        {
            cout << "Enter New Percentage : ";
            cin >> per[i];
            cout << "Enter New Grade      : ";
            cin >> grade[i];
            cout << "Record Updated Successfully." << endl;
            found = 1;
            break;
        }
    }
    if (found == 0)
        cout << "Enrollment Number Not Found!" << endl;

    cout << "\nUpdated Student Records" << endl;
    for (int i = 0; i < n; i++)
        cout << enrollNo[i] << "  " << name[i] << "  " << per[i] << "  " << grade[i] << endl;

    cout << "\n--------------------------------------------" << endl;
    cout << "Delete Student Record" << endl;
    cout << "Enter Position (1 to " << n << ") : ";
    cin >> pos;
    if (pos < 1 || pos > n)
    {
        cout << "Invalid Position!" << endl;
    }
    else
    {
        for (int i = pos - 1; i < n - 1; i++)
        {
            strcpy(enrollNo[i], enrollNo[i + 1]);
            strcpy(name[i], name[i + 1]);
            per[i] = per[i + 1];
            strcpy(grade[i], grade[i + 1]);
        }
        n--;
        cout << "Record Deleted Successfully." << endl;
    }

    cout << "\nFinal Student Records" << endl;
    for (int i = 0; i < n; i++)
        cout << enrollNo[i] << "  " << name[i] << "  " << per[i] << "  " << grade[i] << endl;

    cout << "Made By Ohm :)" << endl;
    return 0;
}
