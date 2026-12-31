#include<stdio.h>
#include<stdlib.h>

int OddCount(int Arr[], int iLength)
{
    int iCnt = 0, iCount = 0;
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt]%2)==1)
        {
            iCount++;
           
        }
    }




}

int main()
{
    int iRet = 0;
    int *ptr = 0;
    int iSize = 0, iCnt = 0;
    
    printf("Enter the number of element : \n");
    scanf("%d",&iSize);

    ptr = (int*)malloc(iSize*sizeof(int));

    if(NULL== ptr) 
    {
        printf("Error : Unable to allocate the memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter the elements : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    iRet = OddCount(ptr,iSize);

    printf("Number of even elements are : %d\n",iRet);

    free(ptr);

    return EXIT_SUCCESS;
    
}