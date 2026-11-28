#include <iostream>
using namespace std;

int factCalls = 0, fibCalls = 0;

long factorialIterative(int n)
{
    long f = 1;
    for (int i = 1; i <= n; i++)
        f = f * i;
    return f;
}

long factorialRecursive(int n)
{
    factCalls++;
    if (n == 0 || n == 1)       
        return 1;
    return n * factorialRecursive(n - 1);
}

void fibonacciIterative(int n)
{
    int a = 0, b = 1, c;
    for (int i = 1; i <= n; i++)
    {
        cout << a << " ";
        c = a + b;
        a = b;
        b = c;
    }
}

int fibonacciRecursive(int n)
{
    fibCalls++;
    if (n == 0) return 0;                   // base conditions
    if (n == 1) return 1;
    return fibonacciRecursive(n - 1) + fibonacciRecursive(n - 2);
}

int main()
{
    int n;
    cout << "********************************************************************" <<endl;
    cout << "************ RECURSIVE MATHEMATICAL OPERATIONS ANALYZER ************" << endl;
    cout << "********************************************************************" <<endl;

    cout << "\nEnter a number for factorial : ";
    cin >> n;
    cout << "\n--- Part A : Factorial ---" << endl;
    cout << "Iterative Factorial of " << n << " = " << factorialIterative(n) << endl;
    cout << "Recursive Factorial of " << n << " = " << factorialRecursive(n) << endl;

    cout << "\nEnter number of terms for Fibonacci series : ";
    cin >> n;
    cout << "\n--- Part B : Fibonacci Series ---" << endl;
    cout << "Iterative : ";
    fibonacciIterative(n);
    cout << "\nRecursive : ";
    for (int i = 0; i < n; i++)
        cout << fibonacciRecursive(i) << " ";
    cout << endl;

    cout << "\n--- Part C : Comparison ---" << endl;
    cout << "Function calls (recursive factorial) : " << factCalls << endl;
    cout << "Function calls (recursive fibonacci) : " << fibCalls << endl;

    cout << "Made By Ohm :)" << endl;
    return 0;
}
