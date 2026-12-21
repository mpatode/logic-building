//RECURSION USING C.

#include<stdio.h>
#include<stdlib.h>

void Display()
{
   static int iCnt = 0; //Static- is a Storage class-- Restaurant Chaha e.g. - waiter will not touch the cup.

   printf("Jay Ganesh... %d\n", iCnt);
   iCnt++;
   Display();
}

int main()
{
   Display();

   return EXIT_SUCCESS;
}
