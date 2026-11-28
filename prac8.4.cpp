#include <iostream>
using namespace std;

void printUp(int n)
{
    if (n == 0) return;
    printUp(n - 1);
    cout << n << " ";
}

void printDown(int n)
{
    if (n == 0) return;
    cout << n << " ";
    printDown(n - 1);
}

int reverseNumber(int n, int rev)
{
    if (n == 0) return rev;
    return reverseNumber(n / 10, rev * 10 + n % 10);
}

int sumOfDigits(int n)
{
    if (n == 0) return 0;
    return (n % 10) + sumOfDigits(n / 10);
}

void decimalToBinary(int n)
{
    if (n > 1)
        decimalToBinary(n / 2);
    cout << n % 2;
}

int main()
{
    int n, num, dec;

    cout << "************ RECURSIVE UTILITY ANALYZER ************" << endl;

    cout << "\n--- Part A : Recursive Traversal ---" << endl;
    cout << "Enter a positive integer N : ";
    cin >> n;
    cout << "1 to N : ";
    printUp(n);
    cout << "\nN to 1 : ";
    printDown(n);
    cout << endl;

    cout << "Enter a positive integer : ";
    cin >> num;
    cout << "Reversed Number : " << reverseNumber(num, 0) << endl;
    cout << "Sum of Digits   : " << sumOfDigits(num) << endl;

    cout << "Enter a decimal number : ";
    cin >> dec;
    cout << "Binary of " << dec << " = ";
    decimalToBinary(dec);
    cout << endl;

    cout << "Made By Ohm :)" << endl;
    return 0;
}
