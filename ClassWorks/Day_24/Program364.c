#include<stdio.h>
#include<stdlib.h>

int EvenOddCount(int Arr[], int iLength)
{
    int icnt = 0 , iCountEven = 0 ,iCountOdd = 0;

    for(icnt = 0; icnt < iLength; icnt++)
    {
        if((Arr[icnt] % 2) == 0)
        {
            iCountEven++;
        }
        else
        {
            iCountOdd++;
        }
    }
    printf("number of even elements : %d , odd elements :%d\n",iCountEven,iCountOdd);

}

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0;

    printf("Enter number of elements:\n");
    scanf("%d",&iSize);

    ptr = (int *)malloc(iSize * sizeof(int));
    if(NULL == ptr) 
    {
        printf("Error: Unable to allocate the memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter the elements:\n");

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    EvenOddCount(ptr, iSize);

    free(ptr);

    return EXIT_SUCCESS;
}
