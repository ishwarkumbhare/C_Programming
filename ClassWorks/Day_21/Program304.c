#include<stdio.h>
#include<stdlib.h>

int main()
{
    int Arr[4]= {0};
    int iCnt = 0;

    printf("Enter the elemnts the array:\n");
    
    
    for(iCnt=0; iCnt<4; iCnt++)
    {
        scanf("%d",&Arr[iCnt]);
    }

    printf("elements of the arrya are:\n");

    
    for(iCnt = 0; iCnt<4; iCnt++)
    {   
        printf("%d\n",Arr[iCnt]);
    }

    return EXIT_SUCCESS;

}