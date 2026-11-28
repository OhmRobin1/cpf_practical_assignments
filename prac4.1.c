#include <stdio.h>

int main()
{
    int math, phy, cpf, total;
    float avg, per;

    printf("******************************************\n");
    printf("      STUDENT RECORD MANAGEMENT SYSTEM\n");
    printf("******************************************\n");

    printf("\nEnter Mathematics Marks            : ");
    scanf("%d", &math);
    printf("Enter Physics Marks                : ");
    scanf("%d", &phy);
    printf("Enter Programming Foundation Marks : ");
    scanf("%d", &cpf);

    total   = math + phy + cpf;
    avg = total / 3;
    per   = total / 300 * 100;

    printf("\n------------------------------------------\n");
    printf("Academic Summary\n");
    printf("------------------------------------------\n");
    printf("Total Marks   : %d\n", total);
    printf("Average Marks : %f\n", avg);
    printf("Percentage    : %f\n", per);

    printf("\n------------------------------------------\n");
    printf("Academic Result\n");
    printf("------------------------------------------\n");

    if (per >= 40)
    {
        printf("Result : PASS\n");
        printf("\nCongratulations! You have successfully passed.\n");
    }
    else
    {
        printf("Result : FAIL\n");
        printf("\nSorry! You have failed. Better luck next time.\n");
    }
    printf("------------------------------------------\n");

    printf("Made By Ohm :)\n");
    return 0;
}
