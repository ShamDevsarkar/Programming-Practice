// $ % & # *

#include<stdio.h>
#include<stdlib.h>

void CountFrequencyX(char *str)
{
    int iCountSmall = 0, iCountDigit = 0, iCountCapital = 0, iCountSpecial = 0;

    while(*str != '\0')
    {
        

    if((*str >= 'a') && (*str <= 'z'))
    {
        iCountSmall++;
    }
    else if((*str >= 'A') && (*str <= 'Z'))
    {
        iCountCapital++;
    }
    else if((*str >= '0') && (*str <= '9'))     
    {
        iCountDigit++;
    }
    else
    {
        iCountSpecial++;
    }
    str++;
}

printf("Number of small letters : %d\n",iCountSmall);
printf("Number of capitl letters : %d\n",iCountCapital);
printf("Number of  Digit : %d\n",iCountDigit);
printf("Number of  special symbols : %d\n",iCountSpecial);
   
}



int main()
{
    char Arr[100] = {'\0'};
    //int iRet = 0;

    printf("Enter String :\n");
    scanf("%[^'\n]s",Arr);

     CountFrequencyX(Arr);


    



    return EXIT_SUCCESS;
}