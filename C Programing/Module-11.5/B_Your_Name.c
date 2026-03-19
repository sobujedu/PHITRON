#include<stdio.h>
#include<string.h>
int main()
{
    int n;
    scanf("%d",&n);
    while(n--)
    {
        int t;
        scanf("%d",&t);
        char a[t+1], b[t+1];
        scanf("%s %s", a, b);

        int checker = 0; // প্রত্যেক test case এর জন্য checker 0 হবে

        for (int i = 0; i < t; i++)
        {
            for (int j = 0; j < t; j++)
            {
                if (a[i] == b[j])
                {
                    checker++;
                    break; // match পেলে পরের letter এ যাও
                }
            }
        }

        if (checker == t)
            printf("YES\n");
        else
            printf("NO\n");
    }

    return 0;
}
