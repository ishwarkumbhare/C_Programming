
#include<stdio.h>
#include<stdlib.h>

void CountFrequencyX( char *str)
{
    int iCountSmall = 0, iCountCapital = 0 , iCountDigit = 0, iCountSpecial = 0;

    while (*str != '\0')
    {
        if(*str >= 'A' && *str <= 'Z')
        {
            iCountCapital++;
        }
        else if(*str >= 'a' && *str <= 'z')
        {
            iCountSmall++;
        }
        else if(*str >= '0' && *str <= '9')     
        {
            iCountDigit++;
        }
        else
        {
            iCountSpecial++;
        }
    }
    str++;

    printf("number of capital latters : %d\n",iCountCapital);
    printf("number of small latters : %d\n",iCountSmall);
    printf("number of digit latters : %d\n",iCountDigit);
    
}

int main()
{
    char Arr[100] = {'\0'};
    int iRet = 0;

    printf("Enter String :\n");
    scanf("%[^'\n']s",Arr);

    CountFrequencyX(Arr);  
    
    // printf("Frequency is :%d\n",iRet);

    return EXIT_SUCCESS;
}