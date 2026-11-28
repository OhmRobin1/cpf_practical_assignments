
#include <iostream>
using namespace std;


struct Product
{
    int id;
    char name[20];
    float price;
    char category;
};


struct TypeA
{
    char c1;
    int  i;
    char c2;
    double d;
};

struct TypeB
{
    double d;
    int  i;
    char c1;
    char c2;
};


union Shared
{
    int   intValue;
    float floatValue;
    char  charValue;
};

int main()
{
    Product p;
    Shared u;

    cout << "********************************************" << endl;
    cout << "   COMPOSITE DATA REPRESENTATION ANALYZER" << endl;
    cout << "********************************************" << endl;

    cout << "\n--- Part A : Structure Size ---" << endl;
    cout << "Size of id       : " << sizeof(p.id) << " bytes" << endl;
    cout << "Size of name     : " << sizeof(p.name) << " bytes" << endl;
    cout << "Size of price    : " << sizeof(p.price) << " bytes" << endl;
    cout << "Size of category : " << sizeof(p.category) << " bytes" << endl;
    cout << "Total size of structure : " << sizeof(Product) << " bytes" << endl;
    cout << "(Sum of members = " << sizeof(p.id) + sizeof(p.name) + sizeof(p.price) + sizeof(p.category)
         << ", extra bytes are padding)" << endl;

    cout << "\n--- Part B : Padding and Alignment ---" << endl;
    cout << "Composite Data Type A (char,int,char,double) Size : " << sizeof(TypeA) << " Bytes" << endl;
    cout << "Composite Data Type B (double,int,char,char) Size : " << sizeof(TypeB) << " Bytes" << endl;
    cout << "Padding and Alignment Observed: ordering members largest-first wastes less memory." << endl;

    cout << "\n--- Part C : Shared Memory Representation (Union) ---" << endl;
    u.intValue = 120;
    cout << "After storing int 120   -> Integer: " << u.intValue << " | Float: " << u.floatValue
         << " | Char: " << u.charValue << endl;
    u.floatValue = 120.0;
    cout << "After storing float 120 -> Integer: " << u.intValue << " | Float: " << u.floatValue
         << " | Char code: " << (int)u.charValue << endl;
    u.charValue = 'x';
    cout << "After storing char 'x'  -> Integer: " << u.intValue << " | Float: " << u.floatValue
         << " | Char: " << u.charValue << endl;
    cout << "Updating one member changes the values of the other members." << endl;
    cout << "Size of union : " << sizeof(Shared) << " bytes" << endl;


    cout << "Made By Ohm :)" << endl;
    return 0;
}
