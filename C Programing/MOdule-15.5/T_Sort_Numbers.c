#include<stdio.h>
int main()
{
    int a,b,c;
    scanf("%d%d%d",&a,&b,&c);
    int arr[3];
    arr[0] = a;
    arr[1] = b;
    arr[2] = c;
    for(int i=0;i<3;i++)
    {
        for(int j=i+1;j<3;j++)
        {
           if( arr[i] > arr[j])
        {
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] =temp;
        }
        }
        printf("%d\n",arr[i]);
    }
    printf("\n");
    printf("%d\n",a);
    printf("%d\n",b);
    printf("%d\n",c);
    return 0;
}