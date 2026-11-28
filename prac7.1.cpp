#include <iostream>
#include <cstring>
using namespace std;

int main()
{
    char enrollNo[20], name[50], branch[10];
    char refId[80], refId2[80], firstName[30], lastName[30], keyword[30];
    int i, j, k, len, keyLen, m;
    int firstSpace = -1, lastSpace = -1;
    bool found;

    cout << "********************************************" << endl;
    cout << "      STUDENT RECORD MANAGEMENT SYSTEM" << endl;
    cout << "********************************************" << endl;

    cout << "Enter Enrollment Number : ";
    cin >> enrollNo;
    cout << "Enter Student Name      : ";
    cin.ignore();
    cin.getline(name, 50);
    cout << "Enter Branch            : ";
    cin >> branch;

    cout << "\n=========== MANUAL METHOD ===========" << endl;
    k = 0;
    i = 0;
    while (name[i] != '\0')
        refId[k++] = name[i++];
    refId[k++] = '-';
    j = 0;
    while (enrollNo[j] != '\0')
        refId[k++] = enrollNo[j++];
    refId[k] = '\0';
    cout << "\nStudent Reference\n" << refId << endl;

    len = 0;
    while (name[len] != '\0')
        len++;

    for (i = 0; i < len; i++)
    {
        if (name[i] == ' ')
        {
            if (firstSpace == -1)
                firstSpace = i;
            lastSpace = i;
        }
    }
    if (firstSpace == -1)             
    {
        for (i = 0; i < len; i++)
            firstName[i] = name[i];
        firstName[len] = '\0';
        lastName[0] = '\0';
    }
    else
    {
        for (i = 0; i < firstSpace; i++)
            firstName[i] = name[i];
        firstName[firstSpace] = '\0';
        k = 0;
        for (i = lastSpace + 1; i < len; i++)
            lastName[k++] = name[i];
        lastName[k] = '\0';
    }
    cout << "\nFirst Name : " << firstName << endl;
    cout << "Last Name  : " << lastName << endl;

    cout << "\nEnter Keyword : ";
    cin >> keyword;
    keyLen = 0;
    while (keyword[keyLen] != '\0')
        keyLen++;

    found = false;
    for (i = 0; i + keyLen <= len; i++)
    {
        m = 0;
        while (m < keyLen && name[i + m] == keyword[m])
            m++;
        if (m == keyLen)
        {
            found = true;
            break;
        }
    }
    if (found)
        cout << "Keyword Found." << endl;
    else
        cout << "Keyword Not Found." << endl;

    cout << "\n=========== STANDARD STRING FUNCTIONS ===========" << endl;
    strcpy(refId2, name);
    strcat(refId2, "-");
    strcat(refId2, enrollNo);
    cout << "Student Reference : " << refId2 << endl;
    cout << "Length of Name    : " << strlen(name) << endl;
    if (strstr(name, keyword) != NULL)
        cout << "Keyword Found (strstr)." << endl;
    else
        cout << "Keyword Not Found (strstr)." << endl;

    cout << "\n--------------------------------------------" << endl;
    cout << "Student Report" << endl;
    cout << "--------------------------------------------" << endl;
    cout << "Enrollment Number : " << enrollNo << endl;
    cout << "Student Name      : " << name << endl;
    cout << "Branch            : " << branch << endl;

    cout << "Made By Ohm :)" << endl;
    return 0;
}
