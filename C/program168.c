#include<stdio.h>
#include<stdlib.h>

int AverageDigits(int iNo)
{
    int iDigit = 0;
    int iCount = 0;
    float fAvg = 0.0f;
    int iSum = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        iSum = iSum + iDigit;

        iCount++;

        iNo = iNo / 10;

        

    }
    fAvg = iSum / iCount;
    
    return fAvg;
}





int main()
{
    int iValue = 0;
    float fRet = 0;
    printf("Enter Number :\n");
    scanf("%d",&iValue);
    fRet = AverageDigits(iValue);
    printf("Average of digits : %f\n",fRet);
    return EXIT_SUCCESS;
}