#include <stdio.h>

int main()
{
    char enrollNo[20], name[40], branch[10], mobile[15];
    int sem;
    int math, phy, cpf, total;
    float avg, per;

    printf("******************************************\n");
    printf("      STUDENT RECORD MANAGEMENT SYSTEM\n");
    printf("******************************************\n");
    printf("\nSoftware Version : 1.2\n");

    printf("\n------------------------------------------\n");
    printf("Student Registration\n");
    printf("------------------------------------------\n");
    printf("Enter Enrollment Number: ");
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
    printf("Academic Information\n");
    printf("------------------------------------------\n");
    printf("Enter Mathematics Marks: ");
    scanf("%d", &math);
    printf("Enter Physics Marks: ");
    scanf("%d", &phy);
    printf("Enter Programming Foundation Marks: ");
    scanf("%d", &cpf);

    total   = math + phy + cpf;
    avg = total / 3.0;
    per   = total / 300.0 * 100;

    printf("\n------------------------------------------\n");
    printf("Academic Summary\n");
    printf("------------------------------------------\n");
    printf("Total Marks: %d\n", total);
    printf("Average Marks: %.2f\n", avg);
    printf("Percentage: %.2f%%\n", per);

    printf("\n------------------------------------------\n");
    printf("Student Information\n");
    printf("------------------------------------------\n");
    printf("Enrollment Number: %s\n", enrollNo);
    printf("Student Name: %s\n", name);
    printf("Branch: %s\n", branch);
    printf("Semester: %d\n", sem);
    printf("Mobile Number: %s\n", mobile);
    printf("------------------------------------------\n");

    printf("Made By Ohm :)\n");
    return 0;
}
