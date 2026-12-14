/*
   Input  : 4
   Output : A B C D

*/


    
    


// Time Complexity : 0(2N)
#include<stdio.h>
#include<stdlib.h>

int main()
{
    int iCnt = 0;

    for(iCnt = 97; iCnt <= 122; iCnt++)
    {
        printf("%c\n",iCnt);
    }

    return EXIT_SUCCESS;
}