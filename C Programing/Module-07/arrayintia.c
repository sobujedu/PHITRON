#include<stdio.h>
int main()
{
    int arr[5] = {1,2,3,4,5};
    int brr[5] = {0};
    for(int i=0;i<5;i++)
    {
        printf("%d ",arr[i]);
    }
    printf("\n");
    for(int i=0;i<5;i++)
    {
        printf("%d ",brr[i]);//if first value is zero then other elements are automatically zero
    }
    return 0;
}