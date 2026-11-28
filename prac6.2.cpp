#include <iostream>
#include <iomanip>
#include <cstring>
using namespace std;

int main()
{
    char id[50][10], name[50][20], searchId[10], tempText[20];
    int score[50];
    int n, tempScore;
    int found = 0;

    cout << "********************************************" << endl;
    cout << "        SPORTS EVENT SCORE ANALYSIS" << endl;
    cout << "********************************************" << endl;

    cout << "\nEnter Number of Participants: ";
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cout << "\nEnter Participant ID  : ";
        cin >> id[i];
        cout << "Enter Participant Name: ";
        cin >> name[i];
        cout << "Enter Score           : ";
        cin >> score[i];
    }

    cout << "\nSearch Participant" << endl;
    cout << "Enter Participant ID: ";
    cin >> searchId;
    for (int i = 0; i < n; i++)
    {
        if (strcmp(id[i], searchId) == 0)
        {
            cout << "\n--------------------------------------" << endl;
            cout << "Participant Found" << endl;
            cout << "--------------------------------------" << endl;
            cout << "ID    : " << id[i] << endl;
            cout << "Name  : " << name[i] << endl;
            cout << "Score : " << score[i] << endl;
            found = 1;
            break;
        }
    }
    if (found == 0)
        cout << "Participant Not Found!" << endl;

    //bubble sort
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - 1 - i; j++)
        {
            if (score[j] < score[j + 1])
            {
                tempScore = score[j];
                score[j] = score[j + 1];
                score[j + 1] = tempScore;

                strcpy(tempText, name[j]);
                strcpy(name[j], name[j + 1]);
                strcpy(name[j + 1], tempText);

                strcpy(tempText, id[j]);
                strcpy(id[j], id[j + 1]);
                strcpy(id[j + 1], tempText);
            }
        }
    }

    cout << "\n--------------------------------------" << endl;
    cout << "Ranking List" << endl;
    cout << "--------------------------------------" << endl;
    cout << left << setw(8) << "Rank" << setw(15) << "Name" << "Score" << endl;
    for (int i = 0; i < n; i++)
        cout << left << setw(8) << i + 1 << setw(15) << name[i] << score[i] << endl;
    cout << "--------------------------------------" << endl;

    cout << "\nTop Three Performers" << endl;
    for (int i = 0; i < 3 && i < n; i++)
        cout << i + 1 << ". " << name[i] << " - " << score[i] << endl;

    cout << "Made By Ohm :)" << endl;
    return 0;
}
