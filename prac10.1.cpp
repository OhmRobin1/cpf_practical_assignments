
#include <iostream>
#include <iomanip>
#include <cstring>
using namespace std;

struct Academic
{
    int semester;
    float percentage;
    char grade[4];
};

struct Contact
{
    char mobile[15];
    char email[40];
};

struct Student
{
    char enrollNo[15];
    char name[30];
    char branch[10];
    Academic academic;                     
    Contact contact;                       
};


void displayStudentDetails(Student *s)
{
    cout << s->enrollNo << " " << s->name << " " << s->branch << endl;
    cout << "Semester   : " << s->academic.semester << endl;
    cout << "Percentage : " << s->academic.percentage << endl;
    cout << "Grade      : " << s->academic.grade << endl;
    cout << "Mobile     : " << s->contact.mobile << endl;
    cout << "Email      : " << s->contact.email << endl;
}

void updateContactInformation(Student *s, const char newMobile[], const char newEmail[])
{
    strcpy(s->contact.mobile, newMobile);
    strcpy(s->contact.email, newEmail);
}

void displayAcademicInformation(Student *s)
{
    cout << s->name << " : Semester " << s->academic.semester << ", "
         << s->academic.percentage << "%, Grade " << s->academic.grade << endl;
}

int main()
{
    Student students[20];                
    int n;

    cout << "********************************************" << endl;
    cout << "      STUDENT RECORD MANAGEMENT SYSTEM" << endl;
    cout << "********************************************" << endl;
    cout << fixed << setprecision(2);

    cout << "Enter Number of Students : ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cout << "--------------------------------------------" << endl;
        cout << "Student " << i + 1 << endl;
        cout << "Enrollment Number : ";
        cin >> students[i].enrollNo;
        cout << "Student Name      : ";
        cin.ignore();
        cin.getline(students[i].name, 30);
        cout << "Branch            : ";
        cin >> students[i].branch;
        cout << "Semester          : ";
        cin >> students[i].academic.semester;
        cout << "Percentage        : ";
        cin >> students[i].academic.percentage;
        cout << "Grade             : ";
        cin >> students[i].academic.grade;
        cout << "Mobile Number     : ";
        cin >> students[i].contact.mobile;
        cout << "Email ID          : ";
        cin >> students[i].contact.email;
    }

    cout << "--------------------------------------------" << endl;
    cout << "Student Records" << endl;
    for (int i = 0; i < n; i++)
    {
        cout << "--------------------------------------------" << endl;
        displayStudentDetails(&students[i]);
    }
    cout << "--------------------------------------------" << endl;
    cout << "Updating contact information of Student 1 through its address..." << endl;
    updateContactInformation(&students[0], "9999900000", "updated@gmail.com");
    displayAcademicInformation(&students[0]);
    displayStudentDetails(&students[0]);
    cout << "--------------------------------------------" << endl;
    cout << "Program Executed Successfully" << endl;

    cout << "Made By Ohm :)" << endl;
    return 0;
}
