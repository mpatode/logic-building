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
    return (float)(iSum / iLength);

}
int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0;
    int iFloat = 0;

    printf("Enter number of elements you want : \n");
    scanf("%d", &iSize);

    //Step 1: Allocate the Memory
    ptr = (int *)malloc(sizeof(int) * iSize);

    //Step 2: Use the memory
    printf("Enter the Elements : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d", &ptr[iCnt]);
    }

    iFloat = Summation(ptr, iSize);

    printf("Addition of all elements : %d\n", iFloat);

    //Step 3: Free the Memory
    free(ptr);

    return EXIT_SUCCESS;
}