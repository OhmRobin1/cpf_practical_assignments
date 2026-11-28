#include <iostream>
using namespace std;

int main()
{
    char enrollNo[20], name[40], branch[10], mobile[15];
    int sem;
    char ch = 'Y';

    cout << "******************************************" << endl;
    cout << "      STUDENT RECORD MANAGEMENT SYSTEM" << endl;
    cout << "******************************************" << endl;
    cout << "\nStudent Registration" << endl;

    while (ch == 'Y' || ch == 'y')
    {
        cout << "Enter Enrollment Number: ";
        cin >> enrollNo;
        cout << "Enter Student Name: ";
        cin >> name;
        cout << "Enter Branch: ";
        cin >> branch;
        cout << "Enter Semester: ";
        cin >> sem;
        cout << "Enter Mobile Number: ";
        cin >> mobile;

        cout << "\n------------------------------------------" << endl;
        cout << "Enrollment Number: " << enrollNo << endl;
        cout << "Student Name: " << name << endl;
        cout << "Branch: " << branch << endl;
        cout << "Semester: " << sem << endl;
        cout << "Mobile Number: " << mobile << endl;
        cout << "\nStudent Registered Successfully." << endl;

        cout << "\nRegister Another Student? (Y/N) : ";
        cin >> ch;
    }

    cout << "\nReturning to Main Menu..." << endl;
    cout << "Made By Ohm :)" << endl;
    return 0;
}
