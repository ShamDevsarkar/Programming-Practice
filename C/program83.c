#include<stdio.h>
#include<stdlib.h>

void CheckDivisible(int iNo)
{
    if((iNo % 3) == 0)
    {
        printf("The number is Divisible by 3\n");
    }
    else
    {
        printf("The number is not Divisible by 3\n");
    }

}


int main()
{
    int iValue = 0;
    printf("Enter number :\n");
    scanf("%d",&iValue);

    CheckDivisible(iValue);

    return EXIT_SUCCESS;
}