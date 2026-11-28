#include <stdio.h>

int main()
{
    char enrollNo[20], name[40], branch[10], mobile[15];
    int sem;

    printf("******************************************\n");
    printf("      STUDENT RECORD MANAGEMENT SYSTEM\n");
    printf("******************************************\n");

    printf("\nSoftware Version: 1.1\n");
    printf("Institute: CSPIT\n");
    printf("Academic Year: 2026-27\n");

    printf("\n------------------------------------------\n");
    printf("Student Registration\n");
    printf("------------------------------------------\n");

    printf("\nEnter Enrollment Number: ");
    scanf("%s", enrollNo);
    printf("Enter Student Name: ");
    scanf("%s", name);
    printf("Enter Branch: ");
    scanf("%s", branch);
    printf("Enter Semester: ");
    scanf("%d", &sem);
    printf("Enter Mobile Number: ");
    scanf("%s", mobile);

    printf("\n------------------------------------------\n");
    printf("Student Information\n");
    printf("------------------------------------------\n");
    printf("Enrollment Number : %s\n", enrollNo);
    printf("Student Name      : %s\n", name);
    printf("Branch            : %s\n", branch);
    printf("Semester          : %d\n", sem);
    printf("Mobile Number     : %s\n", mobile);
    printf("------------------------------------------\n");

    printf("Made By Ohm :)\n");
    return 0;
}
