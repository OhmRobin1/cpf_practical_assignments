#include <iostream>
#include <iomanip>
using namespace std;
int main(){

    char text[1000];
    int length = 0, words = 0, alphabets = 0, digits = 0, special = 0;

    cout << "Enter a paragraph of text:\n";
    cin.getline(text, 1000);

    for (int i = 0; text[i] != '\0'; i++) {
        length++;

        if ((text[i] >= 'a' && text[i] <= 'z') || (text[i] >= 'A' && text[i] <= 'Z'))
            alphabets++;
        else if (text[i] >= '0' && text[i] <= '9')
            digits++;
        else if (text[i] != ' ')
            special++;


        if (text[i] != ' ' && (i == 0 || text[i - 1] == ' '))
            words++;
    }

    cout << "\n===== TEXT ANALYSIS REPORT =====\n";
    cout << "Total Characters         : " << length << endl;
    cout << "Total Words              : " << words << endl;
    cout << "Total Alphabets          : " << alphabets << endl;
    cout << "Total Digits             : " << digits << endl;
    cout << "Total Special Characters : " << special << endl;
    int i = 0, j = 0;
    char firstWord[1000],lastWord[1000];
    while (text[i] == ' ')
        i++;
    while (text[i] != ' ' && text[i] != '\0') {
        firstWord[j] = text[i];
        i++;
        j++;
    }
    firstWord[j] = '\0';
    int end = length - 1;
    while (end >= 0 && text[end] == ' ')
        end--;
    int start = end;
    while (start >= 0 && text[start] != ' ')
        start--;
    start++;

    j = 0;
    for (int k = start; k <= end; k++) {
        lastWord[j] = text[k];
        j++;
    }
    lastWord[j] = '\0';
    cout << "\n===== STRING EXTRACTION =====\n";
    cout << "First Word       : " << firstWord << endl;
    cout << "Last Word        : " << lastWord << endl;
    cout << "First Character  : " << text[0] << endl;
    cout << "Last Character   : " << text[length - 1] << endl;
    cout<<"Made by Ohm :)"<<endl;
    return 0;

 
}





              