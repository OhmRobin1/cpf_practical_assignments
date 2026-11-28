#include <iostream>
using namespace std;

int main()
{
    int a[3][3], b[3][3], c[3][3];

    cout << "********************************************" << endl;
    cout << "           MATRIX MULTIPLICATION" << endl;
    cout << "********************************************" << endl;

    cout << "Enter elements of First Matrix (3 x 3):" << endl;
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            cin >> a[i][j];

    cout << "Enter elements of Second Matrix (3 x 3):" << endl;
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            cin >> b[i][j];

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            c[i][j] = 0;
            for (int k = 0; k < 3; k++)
                c[i][j] = c[i][j] + a[i][k] * b[k][j];
        }
    }

    cout << "\nFirst Matrix" << endl;
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
            cout << a[i][j] << "\t";
        cout << endl;
    }
    cout << "\nSecond Matrix" << endl;
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
            cout << b[i][j] << "\t";
        cout << endl;
    }
    cout << "\n------------------------------------------" << endl;
    cout << "Resultant Matrix" << endl;
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
            cout << c[i][j] << "\t";
        cout << endl;
    }
    cout << "------------------------------------------" << endl;

    int arr1[20], arr2[20], merged[40];
    int n1, n2, p = 0, q = 0, r = 0;

    cout << "\n********************************************" << endl;
    cout << "           MERGE SORTED ARRAYS" << endl;
    cout << "********************************************" << endl;

    cout << "Enter size of first array: ";
    cin >> n1;
    cout << "Enter " << n1 << " sorted elements: ";
    for (int i = 0; i < n1; i++)
        cin >> arr1[i];
    cout << "Enter size of second array: ";
    cin >> n2;
    cout << "Enter " << n2 << " sorted elements: ";
    for (int i = 0; i < n2; i++)
        cin >> arr2[i];

    while (p < n1 && q < n2)
    {
        if (arr1[p] < arr2[q])
            merged[r++] = arr1[p++];
        else
            merged[r++] = arr2[q++];
    }
    while (p < n1)
        merged[r++] = arr1[p++];
    while (q < n2)
        merged[r++] = arr2[q++];

    cout << "\nFirst Array" << endl;
    for (int i = 0; i < n1; i++) cout << arr1[i] << " ";
    cout << "\n\nSecond Array" << endl;
    for (int i = 0; i < n2; i++) cout << arr2[i] << " ";
    cout << "\n\n------------------------------------------" << endl;
    cout << "Merged Sorted Array" << endl;
    for (int i = 0; i < r; i++) cout << merged[i] << " ";
    cout << "\n------------------------------------------" << endl;

    cout << "Made By Ohm :)" << endl;
    return 0;
}
