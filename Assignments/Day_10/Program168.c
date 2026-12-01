#include<stdio.h>
#include<stdlib.h>

float AverageDigit( int iNo)
{
    //logic
}

int main()
{
    int iValue = 0;
    float fRet = 0.0f;

    printf("Enter Number :\n");
    scanf("%d",&iValue);

    fRet=AverageDigit(iValue);

    printf("Average of Digits :%f", fRet);

    return EXIT_SUCCESS;
}