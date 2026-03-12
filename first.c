#include<stdio.h>

int main()
{
   int arr[] = {0,5,15};
   int *p = arr;

   printf("%d", *++p - *p++);
    
}