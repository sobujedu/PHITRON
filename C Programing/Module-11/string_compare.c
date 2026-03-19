#include<stdio.h>
int main()
{
    char a[101],b[101];
    scanf("%s %s",&a,&b);
    int i=0;
    // while(1)
    // {
    //     if(a[i] == '\0' && b[i] == '\0')
    //     {
    //         printf("Equal\n");
    //         break;
    //     }
    //     else if(a[i] == '\0')
    //     {
    //         printf("A  is Smaller\n");
    //         break;
    //     }
    //     else if(b[i] == '\0')
    //     {
    //         printf("B is Smaller\n");
    //         break;
    //     }
    //     else if(a[i] < b[i])
    //     {
    //         printf("A is smaller\n");
    //         break;
    //     }
    //     else if(a[i] > b[i])
    //     {
    //          printf("B is smaller\n");
    //          break;
    //     }
    //     else if(a[i] == b[i])
    //     {
    //         i++;
    //     }
    // }
    printf("%d",strcmp(a,b));
    //-1/-ve means 1st is smaller
    //+1/+ve means 2nd is smaller
    //zero means same
    return 0;
}