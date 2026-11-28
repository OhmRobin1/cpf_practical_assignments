#include <stdio.h>

int main()
{
    char enrollNo[20], name[40], branch[10], mobile[15];
    int sem = 0;
    int math = 0, phy = 0, cpf = 0, total = 0;
    float avg = 0, per = 0;
    int choice;
    
    printf("******************************************\n");
    printf("      STUDENT RECORD MANAGEMENT SYSTEM\n");
    printf("******************************************\n");
mainMenu:
    printf("\n-------------- MAIN MENU -------------------\n");
    printf("1. Register New Student\n");
    printf("2. Display Student Record\n");
    printf("3. Enter Student Marks\n");
    printf("4. Display Academic Result\n");
    printf("5. Exit\n");
    printf("\nEnter Your Choice : ");
    scanf("%d", &choice);

    switch (choice)
    {
    case 1:
        printf("\n------------------------------------------\n");
        printf("Student Registration\n");
        printf("------------------------------------------\n");
        printf("Enrollment Number: ");
        scanf("%s", enrollNo);
        printf("Student Name: ");
        scanf("%s", name);
        printf("Branch: ");
        scanf("%s", branch);
        printf("Semester: ");
        scanf("%d", &sem);
        printf("Mobile Number: ");
        scanf("%s", mobile);
        printf("\nStudent Registered Successfully.\n");
        goto mainMenu;

    case 2:
        printf("\n------------------------------------------\n");
        printf("Student Information\n");
        printf("------------------------------------------\n");
        printf("Enrollment Number: %s\n", enrollNo);
        printf("Student Name: %s\n", name);
        printf("Branch: %s\n", branch);
        printf("Semester: %d\n", sem);
        printf("Mobile Number: %s\n", mobile);
        printf("------------------------------------------\n");
        goto mainMenu;

    case 3:
        printf("\nEnter Mathematics Marks: ");
        scanf("%d", &math);
        printf("Enter Physics Marks: ");
        scanf("%d", &phy);
        printf("Enter Programming Foundation Marks: ");
        scanf("%d", &cpf);
        printf("\nMarks Entered Successfully.\n");
        goto mainMenu;

    case 4:
        total   = math + phy + cpf;
        avg = total / 3.0;
        per   = total / 300.0 * 100;

        printf("\n------------------------------------------\n");
        printf("Academic Result\n");
        printf("------------------------------------------\n");
        printf("Total Marks: %d\n", total);
        printf("Average Marks: %f\n", avg);
        printf("Percentage: %f\n", per);

        if (per >= 40)
            printf("Result: PASS\n");
        else
            printf("Result: FAIL\n");

        if (per >= 90)
            printf("Grade: O\n");
        else if (per >= 80)
            printf("Grade: A+\n");
        else if (per >= 70)
            printf("Grade: A\n");
        else if (per >= 60)
            printf("Grade: B+\n");
        else if (per >= 50)
            printf("Grade: B\n");
        else if (per >= 40)
            printf("Grade: C\n");
        else
            printf("Grade: F\n");
        printf("------------------------------------------\n");
        goto mainMenu;

    case 5:
        printf("\nExiting the application. Thank you!\n");
        printf("Made By Ohm :)\n");

    default:
        printf("Invalid choice!");
        goto mainMenu;
    }
    
    return 0;
}
