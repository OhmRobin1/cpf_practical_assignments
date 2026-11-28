#include <iostream>
using namespace std;

int main()
{
    int choice;
    int n = 5;

    do
    {
        cout << "\n************ PATTERN MENU ************" << endl;
        cout << "1. Numeric Pattern" << endl;
        cout << "2. Lowercase Alphabet Pattern" << endl;
        cout << "3. Uppercase Alphabet Pattern" << endl;
        cout << "4. Right Half Number Triangle" << endl;
        cout << "5. Full Number Pyramid" << endl;
        cout << "6. Full Alphabet Pyramid" << endl;
        cout << "7. Exit" << endl;
        cout << "Enter Your Choice : ";
        cin >> choice;
        cout << endl;

        switch (choice)
        {
        case 1:
            for (int i = 1; i <= n; i++)
            {
                for (int j = 1; j <= i; j++)
                    cout << j << " ";
                cout << endl;
            }
            break;

        case 2:
            for (int i = 1; i <= n; i++)
            {
                for (int j = 1; j <= i; j++)
                    cout << (char)('a' + j - 1) << " ";
                cout << endl;
            }
            break;

        case 3:
            for (int i = 1; i <= n; i++)
            {
                for (int j = 1; j <= i; j++)
                    cout << (char)('A' + j - 1) << " ";
                cout << endl;
            }
            break;

        case 4:
            for (int i = 1; i <= n; i++)
            {
                for (int s = 1; s <= n - i; s++)
                    cout << "  ";
                for (int j = 1; j <= i; j++)
                    cout << j << " ";
                cout << endl;
            }
            break;

        case 5:
            for (int i = 1; i <= n; i++)
            {
                for (int s = 1; s <= n - i; s++)
                    cout << "  ";
                for (int j = 1; j <= i; j++)          
                    cout << j << " ";
                for (int j = i - 1; j >= 1; j--)      
                    cout << j << " ";
                cout << endl;
            }
            break;

        case 6:
            for (int i = 1; i <= n; i++)
            {
                for (int s = 1; s <= n - i; s++)
                    cout << "  ";
                for (int j = 1; j <= i; j++)
                    cout << (char)('A' + j - 1) << " ";
                for (int j = i - 1; j >= 1; j--)
                    cout << (char)('A' + j - 1) << " ";
                cout << endl;
            }
            break;

        case 7:
            cout << "Exiting..." << endl;
            break;

        default:
            cout << "Invalid choice!" << endl;
        }
    }while (choice != 7);

    cout << "Made By Ohm :)" << endl;
    return 0;
}
