#include <stdio.h>

int main()
{
    int cpf, temp;

    printf("************ OBSERVATION TABLE  ************\n");

    cpf = 70;
    printf("++cpfMarks %d", cpf);
    temp = ++cpf;
    printf("%d %d\n", temp, cpf);

    printf("--cpfMarks %d", cpf);
    temp = --cpf;
    printf("%d %d\n", temp, cpf);

    printf("cpfMarks++ %d", cpf);
    temp = cpf++;
    printf("%d %d\n", temp, cpf);

    printf("cpfMarks-- %d", cpf);
    temp = cpf--;
    printf("%d %d\n", temp, cpf);

    printf("\n************ ERROR DEMO (Logical Error) ************\n");
    {
        int a = 60, b = 70, c = 80;
        float wrongAvg   = a + b + c / 3;       
        float correctAvg = (a + b + c) / 3.0;   
        printf("Logical error answer : %.2f\n", wrongAvg);
        printf("Rectified answer     : %.2f\n", correctAvg);
    }

    printf("Made By Ohm :)\n");
    return 0;
}
