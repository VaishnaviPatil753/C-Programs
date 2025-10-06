#include<stdio.h>

int main()
{
    int Arr[4];
    int iCnt = 0;

    printf("Please enter the values : \n");

    scanf("%d",&Arr[0]);
    scanf("%d",&Arr[1]);
    scanf("%d",&Arr[2]);
    scanf("%d",&Arr[3]);

    printf("Values from the array are : \n");
    //     1         2        3
    for(iCnt = 0; iCnt < 4; iCnt++)
    {
        printf("%d\n",Arr[iCnt]);    // 4
    }

    return 0;
}