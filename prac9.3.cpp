
#include <iostream>
using namespace std;

void stackAndHeap()
{
    int localVar = 100;                     
    int *heapVar = new int;                 
    *heapVar = 250;

    cout << "--------------- Stack Memory ----------------" << endl;
    cout << "Local Variable Value : " << localVar << endl;
    cout << "Memory Address       : " << &localVar << endl;
    cout << "\n--------- Dynamically Allocated Memory ------" << endl;
    cout << "Allocated Value      : " << *heapVar << endl;
    cout << "Memory Address       : " << heapVar << endl;

    delete heapVar;
}

int main()
{
    int value = 50;
    int *p1 = &value;                       
    int **p2 = &p1;                         
    int ***p3 = &p2;                        
    int *nullPtr = NULL;
    int *freedPtr;
    int *uninitPtr;                         

    cout << "********************************************" << endl;
    cout << "        MEMORY ORGANIZATION ANALYZER" << endl;
    cout << "********************************************" << endl;

    
    stackAndHeap();

    
    cout << "\n----------- Multi-level Referencing ----------" << endl;
    cout << "Original Value            : " << value << endl;
    cout << "Single-level Address (p1) : " << p1 << endl;
    cout << "Double-level Address (p2) : " << p2 << endl;
    cout << "Triple-level Address (p3) : " << p3 << endl;
    cout << "Value Accessed through Three Levels : " << ***p3 << endl;

    
    cout << "\n--------------- Memory Safety ----------------" << endl;
    cout << "Null Reference" << endl;
    if (nullPtr == NULL)
        cout << "Safe (Reference is NULL, do not dereference it)" << endl;

    cout << "\nInvalid Reference" << endl;
    freedPtr = new int;
    delete freedPtr;
    cout << "Memory Released Successfully" << endl;
    freedPtr = NULL;
    cout << "Reference Invalid after delete - now reset to NULL" << endl;

    cout << "\nUninitialized Address Variable" << endl;
    cout << "Unsafe to Access (uninitPtr is never dereferenced here)" << endl;
    (void)uninitPtr;

    
    cout << "\n--------------- Observation ----------------" << endl;
    cout << "Stack : automatic, fast, freed when the function ends." << endl;
    cout << "Heap  : manual (new/delete), stays until released." << endl;
    cout << "Multi-level pointers reach the same value through more steps." << endl;
    cout << "Always initialise pointers, check for NULL and reset after delete." << endl;

    cout << "Made By Ohm :)" << endl;
    return 0;
}
