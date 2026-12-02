//input : 4
// 1 2 3 4


#include<stdio.h>
#include<stdlib.h>

void display( int iNo)
{
    int iCnt = 0;
    
    
 // iCnt = iCnt = iCnt + 1;
    for(iCnt =1; iCnt <= iNo; iCnt+=2)

    {
       
        printf("%d\t",iCnt);
        

        
    }
    printf("\n");
    
}


int main()
{
    int iValue = 0;

    printf("Enter the Frequency :\n");
    scanf("%d",&iValue);
    display(iValue);




    return EXIT_SUCCESS;
}