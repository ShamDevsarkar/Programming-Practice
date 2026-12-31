#include<stdio.h>
#include<stdlib.h>

int main()
{
    int *ptr = 0;
    int iSize = 0, iCnt = 0;
    
    printf("Enter the number of element : \n");
    scanf("%d",&iSize);

    ptr = (int*)malloc(iSize*sizeof(int));

    if(NULL== ptr) //issue resolved
    {
        printf("Error : Unable to allocate the memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter the elements : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    // Function Call
    free(ptr);

    return EXIT_SUCCESS;
    
}