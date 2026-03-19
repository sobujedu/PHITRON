#include<stdio.h>

int main()
{
    int n;
    scanf("%d",&n);

    while(n--)
    {
        int freq[26] = {0};
        int freq_1[26] = {0};
        int m;
        scanf("%d",&m);
        char S[21], T[21];
        scanf("%s %s", S, T);
        for(int i=0; S[i] != '\0'; i++)
        {
            freq[S[i] - 'a']++;
            freq_1[T[i] - 'a']++;
        }
        int ok = 1;
        for(int i=0; i<26; i++)
        {
            if(freq[i] != freq_1[i])
            {
                ok = 0;
                break;
            }
        }

        if(ok) printf("YES\n");
        else printf("NO\n");
    }
    return 0;
}
