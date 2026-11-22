#include <stdio.h>
#include <stdlib.h>

void Display(int ptr[])     // see 311 -> Pointer can be treated as an Array.
{
    printf("%d\n", *ptr);

    ptr++;
    printf("%d\n", *ptr);

    ptr++;
    printf("%d\n", *ptr);

    ptr++;
    printf("%d\n", *ptr);

}

int main()
{
    
    int Arr[5] = {11, 21, 51, 101, 111};

    Display(Arr);

    return EXIT_SUCCESS;
}