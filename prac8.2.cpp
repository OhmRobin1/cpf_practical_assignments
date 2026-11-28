#include <iostream>
using namespace std;

int globalMarks = 100;

void noParamNoReturn()
{
    cout << "Function without parameters and without return value" << endl;
}
int noParamWithReturn()
{
    return 50;
}
void withParamNoReturn(int a, int b)
{
    cout << "Sum = " << a + b << endl;
}
int withParamWithReturn(int a, int b)
{
    return a * b;
}
void callByValue(int x)
{
    x = x + 10;
    cout << "Inside callByValue     : x = " << x << endl;
}
void callByReference(int &x)
{
    x = x + 10;
    cout << "Inside callByReference : x = " << x << endl;
}
void showScope()
{
    int localMarks = 25;
    cout << "Inside function -> localMarks = " << localMarks << ", globalMarks = " << globalMarks << endl;
    globalMarks = globalMarks + 1;
}
void displayStudentDetails(char name[], int semester)
{
    cout << "Name: " << name << " | Semester: " << semester << endl;
}
void displayStudentDetails(char name[], int semester, float percentage)
{
    cout << "Name: " << name << " | Semester: " << semester << " | Percentage: " << percentage << endl;
}
void displayStudentDetails(char name[], int semester, float percentage, char mobile[])
{
    cout << "Name: " << name << " | Semester: " << semester << " | Percentage: " << percentage << " | Mobile: " << mobile << endl;
}

int main()
{
    int value;
    int localMarks = 75;
    char name[] = "Amit Patel";
    char mobile[] = "9876543210";

    cout << "************ FUNCTION DESIGN & PARAMETER PASSING ANALYZER ************" << endl;

    cout << "\n--- Part A : Function Design ---" << endl;
    noParamNoReturn();
    cout << "Returned value = " << noParamWithReturn() << endl;
    withParamNoReturn(10, 20);
    cout << "Product = " << withParamWithReturn(5, 6) << endl;

    cout << "\n--- Part B : Parameter Passing ---" << endl;
    value = 20;
    cout << "Original value before call by value     : " << value << endl;
    callByValue(value);
    cout << "Original value after call by value      : " << value << "  (unchanged)" << endl;
    value = 20;
    cout << "Original value before call by reference : " << value << endl;
    callByReference(value);
    cout << "Original value after call by reference  : " << value << "  (changed)" << endl;

    cout << "\n--- Part C : Scope and Visibility ---" << endl;
    cout << "Inside main    -> localMarks = " << localMarks << ", globalMarks = " << globalMarks << endl;
    showScope();
    cout << "After function -> globalMarks = " << globalMarks << " (changed by function)" << endl;

    cout << "\n--- Part D : Function Overloading ---" << endl;
    displayStudentDetails(name, 1);
    displayStudentDetails(name, 1, 86.4f);
    displayStudentDetails(name, 1, 86.4f, mobile);
    cout << "The compiler chooses the correct function from the number of arguments." << endl;

    cout << "Made By Ohm :)" << endl;
    return 0;
}
