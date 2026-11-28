#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    char id[50][10], name[50][20];      
    int score[50];
    int n, total = 0, highest, lowest;
    float avg;

    cout << "********************************************" << endl;
    cout << "        SPORTS EVENT SCORE ANALYSIS" << endl;
    cout << "********************************************" << endl;

    cout << "\nEnter Number of Participants: ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cout << "\nEnter Participant ID: ";
        cin >> id[i];
        cout << "Enter Participant Name: ";
        cin >> name[i];
        cout << "Enter Score: ";
        cin >> score[i];
    }

    highest = lowest = score[0];
    for (int i = 0; i < n; i++)
    {
        total = total + score[i];
        if (score[i] > highest){ highest = score[i];}
        if (score[i] < lowest){lowest = score[i];}
    }
    avg = (float)total / n;

    cout << "\n----------------------------------------------" << endl;
    cout << "           Participant Performance" << endl;
    cout << "----------------------------------------------" << endl;
    cout << left << setw(10) << "ID" << setw(15) << "Name" << "Score" << endl;
    cout << "----------------------------------------------" << endl;
    for (int i = 0; i < n; i++)
        cout << left << setw(10) << id[i] << setw(15) << name[i] << score[i] << endl;
    cout << "----------------------------------------------" << endl;

    cout << "Total Score  : " << total << endl;
    cout << "Average Score: " << avg << endl;
    cout << "Highest Score: " << highest << endl;
    cout << "Lowest Score : " << lowest << endl;

    cout << "Made By Ohm :)" << endl;
    return 0;
}
