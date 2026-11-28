#include <stdio.h>

int main()
{
    int math, phy, cpf, total;
    float avg, per;

    printf("******************************************\n");
    printf("      STUDENT RECORD MANAGEMENT SYSTEM\n");
    printf("******************************************\n");

    printf("\nEnter Mathematics Marks: ");
    scanf("%d", &math);
    printf("Enter Physics Marks: ");
    scanf("%d", &phy);
    printf("Enter Programming Foundation Marks: ");
    scanf("%d", &cpf);

    total = math + phy + cpf;
    avg = total / 3;
    per = total / 300 * 100;

    printf("\n------------------------------------------\n");
    printf("Academic Report\n");
    printf("------------------------------------------\n");
    printf("Total Marks: %d\n", total);
    printf("Average Marks: %f\n", avg);
    printf("Percentage: %f\n", per);

    if (per >= 40){
        printf("Result: PASS\n");
    }
    else{
        printf("Result: FAIL\n");
    }
    if (per >= 90)
    {
        printf("Grade: O\n");
        printf("Performance: Outstanding\n");
    }
    else if (per >= 80)
    {
        printf("Grade: A+\n");
        printf("Performance: Excellent\n");
    }
    else if (per >= 70)
    {
        printf("Grade: A\n");
        printf("Performance: Very Good\n");
    }
    else if (per >= 60)
    {
        printf("Grade: B+\n");
        printf("Performance: Good\n");
    }
    else if (per >= 50)
    {
        printf("Grade: B\n");
        printf("Performance: Satisfactory\n");
    }
    else if (per >= 40)
    {
        printf("Grade: C\n");
        printf("Performance: Needs Improvement\n");
    }
    else
    {
        printf("Grade: F\n");
        printf("Performance: Failed\n");
    }
    printf("------------------------------------------\n");

    printf("Made By Ohm :)\n");
    return 0;
}
