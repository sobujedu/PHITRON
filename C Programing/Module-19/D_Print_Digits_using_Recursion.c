#include <stdio.h>

void fun(int d)
{
    if(d==0)
    {
        return;
    }
    fun(d/10);
    int ld = d%10;
    printf("%d ",ld);
}

int main()
{
    int n;
    int dig;
    scanf("%d", &n);

    while (n--)
    {
        scanf("%d", &dig);

        if (dig == 0)
        {
            printf("0\n");
        }
        else
        {
            fun(dig);
            printf("\n");
        }
    }

    return 0;
}
