#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int intValue = 25;
    char charValue = 'A';
    float floatValue = 85.6;
    int *ptrInt = &intValue;
    char *ptrChar = &charValue;
    float *ptrFloat = &floatValue;
    int arr[5] = {10, 20, 30, 40, 50};

    cout << "********************************************" << endl;
    cout << "          MEMORY ADDRESS EXPLORER" << endl;
    cout << "********************************************" << endl;

    cout << "\n------------ Variable Information ------------" << endl;
    cout << "Integer Value   : " << intValue << endl;
    cout << "Memory Address  : " << &intValue << endl;
    cout << "----------------------------------------------" << endl;
    cout << "Character Value : " << charValue << endl;
    cout << "Memory Address  : " << (void *)&charValue << endl;   
    cout << "----------------------------------------------" << endl;
    cout << fixed << setprecision(2);
    cout << "Floating Value  : " << floatValue << endl;
    cout << "Memory Address  : " << &floatValue << endl;

    cout << "\n----------------------------------------------" << endl;
    cout << "Indirect Referencing" << endl;
    cout << "Stored Value   : " << *ptrInt << "  (through *ptrInt)" << endl;
    *ptrInt = 30;                           
    cout << "Modified Value : " << *ptrInt << "  (intValue is now " << intValue << ")" << endl;
    cout << "Character via pointer : " << *ptrChar << endl;
    cout << "Float via pointer     : " << *ptrFloat << endl;

    cout << "\n----------------------------------------------" << endl;
    cout << "Sequential Data Collection" << endl;
    cout << "Array using Index" << endl;
    for (int i = 0; i < 5; i++)
        cout << arr[i] << " ";
    cout << "\nArray using Address-based Access" << endl;
    for (int i = 0; i < 5; i++)
        cout << *(arr + i) << " ";
    cout << "\n----------------------------------------------" << endl;
    cout << "Observation" << endl;
    cout << "Both approaches access the same memory locations." << endl;

    cout << "Made By Ohm :)" << endl;
    return 0;
}
