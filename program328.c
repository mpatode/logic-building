#include <stdio.h>
#include <stdlib.h>

int Summation(int Arr[], int iLength)
{
    int iCnt = 0;
    int iSum = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iSum = iSum + Arr[iCnt];
    }

    return iSum;
}

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0;
    int iRet = 0;

    printf("Enter number of elements you want : \n");
    scanf("%d", &iSize);

    if(iSize <= 0)
    {
        printf("Invalid array size\n");
        return EXIT_FAILURE;
    }

    // Step 1: Allocate the Memory
    ptr = (int *)malloc(sizeof(int) * iSize);

    if(ptr == NULL)
    {
        printf("Memory allocation failed\n");
        return EXIT_FAILURE;
    }

    // Step 2: Use the Memory
    printf("Enter the Elements : \n");

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d", &ptr[iCnt]);
    }

    iRet = Summation(ptr, iSize);

    printf("Addition of all elements : %d\n", iRet);

    // Step 3: Free the Memory
    free(ptr);
    ptr = NULL;

    return EXIT_SUCCESS;
}
