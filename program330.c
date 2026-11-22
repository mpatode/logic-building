#include <stdio.h>
#include <stdlib.h>

float Average(int Arr[], int iLength)
{
    int iCnt = 0;
    int iSum = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iSum = iSum + Arr[iCnt];
    }

    return (float)iSum / iLength;
}

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0;
    float fRet = 0.0f;

    printf("Enter number of elements you want : \n");
    scanf("%d", &iSize);

    // Step 1: Allocate the Memory
    ptr = (int *)malloc(sizeof(int) * iSize);

    // Step 2: Use the Memory
    printf("Enter the Elements : \n");

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d", &ptr[iCnt]);
    }

    fRet = Average(ptr, iSize);

    printf("Average of all elements : %.2f\n", fRet);

    // Step 3: Free the Memory
    free(ptr);

    return EXIT_SUCCESS;
}
