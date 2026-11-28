#include <iostream>
#include <iomanip>
using namespace std;

struct Student
{
    char enrollNo[15];
    char name[30];
    char branch[10];
    int semester;
    float percentage;
    char grade[4];
};

void displayAll(Student *s, int n)
{
    for (int i = 0; i < n; i++)
        cout << (s + i)->enrollNo << "  " << (s + i)->name << "  " << (s + i)->branch << "  "
             << (s + i)->semester << "  " << (s + i)->percentage << "  " << (s + i)->grade << endl;
}

float classAverage(Student *s, int n)
{
    float sum = 0;
    for (int i = 0; i < n; i++)
        sum = sum + (s + i)->percentage;
    return sum / n;
}

float highestPercentage(Student *s, int n)
{
    float high = s->percentage;
    for (int i = 1; i < n; i++)
        if ((s + i)->percentage > high) high = (s + i)->percentage;
    return high;
}

float lowestPercentage(Student *s, int n)
{
    float low = s->percentage;
    for (int i = 1; i < n; i++)
        if ((s + i)->percentage < low) low = (s + i)->percentage;
    return low;
}

int main()
{
    Student *students;
    int n;

    cout << "********************************************" << endl;
    cout << "      STUDENT RECORD MANAGEMENT SYSTEM" << endl;
    cout << "********************************************" << endl;
    cout << fixed << setprecision(2);

    cout << "Enter Number of Students : ";
    cin >> n;

    students = new Student[n];
    cout << "Dynamic Memory Allocated Successfully" << endl;

    for (int i = 0; i < n; i++)
    {
        cout << "--------------------------------------------" << endl;
        cout << "Student " << i + 1 << endl;
        cout << "Enrollment Number : ";
        cin >> (students + i)->enrollNo;
        cout << "Student Name      : ";
        cin.ignore();
        cin.getline((students + i)->name, 30);
        cout << "Branch            : ";
        cin >> (students + i)->branch;
        cout << "Semester          : ";
        cin >> (students + i)->semester;
        cout << "Percentage        : ";
        cin >> (students + i)->percentage;
        cout << "Grade             : ";
        cin >> (students + i)->grade;
    }


    cout << "--------------------------------------------" << endl;
    cout << "Student Records using Address-based Access" << endl;
    for (int i = 0; i < n; i++)
    {
        cout << "Address : " << (void *)(students + i) << endl;
        cout << (students + i)->enrollNo << " " << (students + i)->name << " " << (students + i)->branch << " "
             << (students + i)->semester << " " << (students + i)->percentage << " " << (students + i)->grade << endl;
        cout << "--------------------------------------------" << endl;
    }


    cout << "All records through function" << endl;
    displayAll(students, n);
    cout << "\nAcademic Summary" << endl;
    cout << "Class Average Percentage : " << classAverage(students, n) << " %" << endl;
    cout << "Highest Percentage       : " << highestPercentage(students, n) << " %" << endl;
    cout << "Lowest Percentage        : " << lowestPercentage(students, n) << " %" << endl;


    delete[] students;
    students = NULL;  
    cout << "--------------------------------------------" << endl;
    cout << "Dynamic Memory Released Successfully" << endl;
    cout << "Address Variable Reset Successfully" << endl;
    cout << "--------------------------------------------" << endl;
    cout << "Program Executed Successfully" << endl;

    cout << "Made By Ohm :)" << endl;
    return 0;
}
