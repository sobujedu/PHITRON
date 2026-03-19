// #include<stdio.h>
// int main()
// {
//     int n;
//     scanf("%d",&n);
//     int star = 1;
//     int spc = n-1;
//     for(int i=0;i<n;i++)
//     {
//         for(int k=1;k<=spc;k++)
//         {
//             printf(" ");
//         }
//         for(int j=1;j<=star;j++)
//         {
//             printf("*");
//         }
//         printf("\n");
//         star += 2;
//         spc --;
//     }
//     return 0;
// }
#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++)   // row
    {
        for(int j=0;j<n+i;j++)   // combined loop
        {
            if(j < n-i-1)
                printf(" ");     // প্রথমে space
            else
                printf("*");     // পরে star
        }
        printf("\n");
    }
    return 0;
}
