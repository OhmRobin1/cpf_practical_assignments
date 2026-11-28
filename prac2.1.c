#include <stdio.h>

int main()
{
    char enrollNo[20], name[40], branch[10], mobile[15];
    int semester;

    printf("**************************************************\n");
    printf("* STUDENT RECORD MANAGEMENT SYSTEM\n");
    printf("**************************************************\n");

    printf("\n--- Static Student Information ---\n");
    printf("Enrollment Number: 26TCSAZC\n");
    printf("Student Name: Ohm Soman\n");
    printf("Branch: CSE\n");
    printf("Semester: 1\n");
    printf("Mobile Number: 911\n");

    printf("\nEnter Enrollment Number: ");
    scanf("%s", enrollNo);
    printf("Enter Student Name: ");
    scanf("%s", name);          
    printf("Enter Branch: ");
    scanf("%s", branch);
    printf("Enter Semester: ");
    scanf("%d", &semester);
    printf("Enter Mobile Number: ");
    scanf("%s", mobile);

    printf("\n------------------------------------------\n");
    printf("Student Information\n");
    printf("------------------------------------------\n");
    printf("Enrollment Number: %s\n", enrollNo);
    printf("Student Name: %s\n", name);
    printf("Branch: %s\n", branch);
    printf("Semester: %d\n", semester);
    printf("Mobile Number: %s\n", mobile);
    printf("------------------------------------------\n");

    printf("Made By Ohm :)\n");
    return 0;
}
