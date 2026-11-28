#include <iostream>
#include <cstring>
#include <iomanip>
using namespace std;

void displayHeader();
void acceptStudentDetails(char enrollNo[], char name[], char branch[], int &semester, int marks[], int n);
void calculateAcademicResult(int marks[], int n, int &total, float &percentage, char grade[], char result[]);
void displayStudentReport(char enrollNo[], char name[], char branch[], int semester, int total, float percentage, char grade[], char result[]);

int main()
{
    char enrollNo[20], name[40], branch[10], grade[4], result[6];
    int semester, marks[5], total;
    float percentage;

    cout << fixed << setprecision(2);   // show 2 decimal places
    displayHeader();
    acceptStudentDetails(enrollNo, name, branch, semester, marks, 5);
    calculateAcademicResult(marks, 5, total, percentage, grade, result);
    displayStudentReport(enrollNo, name, branch, semester, total, percentage, grade, result);

    cout << "\n--------------------------------------------" << endl;
    cout << "Program Executed Successfully Using User-defined Functions." << endl;
    cout << "--------------------------------------------" << endl;
    cout << "Made By Ohm :)" << endl;
    return 0;
}

void displayHeader()
{
    cout << "********************************************" << endl;
    cout << "      STUDENT RECORD MANAGEMENT SYSTEM" << endl;
    cout << "********************************************" << endl;
}

// semester is passed by reference (&) so the value entered here reaches main()
void acceptStudentDetails(char enrollNo[], char name[], char branch[], int &semester, int marks[], int n)
{
    cout << "\n----------- Student Registration -----------" << endl;
    cout << "Enter Enrollment Number : ";
    cin >> enrollNo[0];
    cout << "Enter Student Name      : ";
    cin >> name[0];
    cout << "Enter Branch            : ";
    cin >> branch[0];
    cout << "Enter Semester          : ";
    cin >> semester;
    cout << "Enter Marks" << endl;
    for (int i = 0; i < n; i++)
    {
        cout << "Subject " << i + 1 << " : ";
        cin >> marks[i];
    }
}

void calculateAcademicResult(int marks[], int n, int &total, float &percentage, char grade[], char result[])
{
    total = 0;
    for (int i = 0; i < n; i++)
        total = total + marks[i];
    percentage = (float)total / (n * 100) * 100;

    if (percentage >= 90)      strcpy(grade, "O");
    else if (percentage >= 80) strcpy(grade, "A+");
    else if (percentage >= 70) strcpy(grade, "A");
    else if (percentage >= 60) strcpy(grade, "B+");
    else if (percentage >= 50) strcpy(grade, "B");
    else if (percentage >= 40) strcpy(grade, "C");
    else                       strcpy(grade, "F");

    if (percentage >= 40) strcpy(result, "PASS");
    else                  strcpy(result, "FAIL");
}

void displayStudentReport(char enrollNo[], char name[], char branch[], int semester, int total, float percentage, char grade[], char result[])
{
    cout << "\n--------------------------------------------" << endl;
    cout << "Academic Report" << endl;
    cout << "--------------------------------------------" << endl;
    cout << "Enrollment Number : " << enrollNo << endl;
    cout << "Student Name      : " << name << endl;
    cout << "Branch            : " << branch << endl;
    cout << "Semester          : " << semester << endl;
    cout << "Total Marks       : " << total << endl;
    cout << "Percentage        : " << percentage << "%" << endl;
    cout << "Grade             : " << grade << endl;
    cout << "Result            : " << result << endl;
}
