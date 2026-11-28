#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int num, marks, total = 0;
    float avg, per;

    cout << "******************************************" << endl;
    cout << "      STUDENT RECORD MANAGEMENT SYSTEM" << endl;
    cout << "******************************************" << endl;

    cout << "\nEnter Number of Subjects : ";
    cin >> num;

    cout << endl;
    for (int i = 1; i <= num; i++)
    {
        cout << "Enter Marks of Subject " << i << " : ";
        cin >> marks;
        total = total + marks;
    }

    avg = (float)total / num;
    per   = (float)total / (num * 100) * 100;

    cout << "\n------------------------------------------" << endl;
    cout << "Academic Result" << endl;
    cout << "------------------------------------------" << endl;
    cout << "Total Marks   : " << total << endl;
    cout << "Average Marks : " << avg << endl;
    cout << "Percentage    : " << per << "%" << endl;

    if (per >= 40)
        cout << "\nResult: PASS" << endl;
    else
        cout << "\nResult: FAIL" << endl;

    if (per >= 90)
        cout << "Grade: O" << endl;
    else if (per >= 80)
        cout << "Grade: A+" << endl;
    else if (per >= 70)
        cout << "Grade: A" << endl;
    else if (per >= 60)
        cout << "Grade: B+" << endl;
    else if (per >= 50)
        cout << "Grade: B" << endl;
    else if (per >= 40)
        cout << "Grade: C" << endl;
    else
        cout << "Grade: F" << endl;
    cout << "------------------------------------------" << endl;
    cout << "Made By Ohm :)" << endl;
    return 0;
}
