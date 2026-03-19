#include<stdio.h>
int main()
{
        long long int n;
        scanf("%lld",&n);
        long long int hun=0,twen=0,ten=0,five=0,one=0;
        if(n>=100)
        {
            hun = n/100;
            n = n%100;
        }
        if(n>=20 && n<100)
        {
           twen = n/20;
           n = n%20;
        }
        if(n>=10 && n<20)
        {
            ten = n/10;
            n = n%10;
        }
        if(n>=5 && n<10)
        {
            five = n/5;
            n = n%5;
        }
        if(n<5 && n>=1)
        {
            one = n/1;

        }
        printf("%lld",hun+twen+ten+five+one);
        return 0;
}