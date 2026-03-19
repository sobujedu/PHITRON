#include<stdio.h>
int main(){
    int n;
    scanf("%d", &n);
    if(n >= 5000){
        printf("We will go to coxsbazar\n");
        if(n >= 10000)
        {
            printf("We will go to saintmartin\n");
        }
        else
        {
            printf("We are not going Sant Martin\n");
        }
    }
    else
    {
        printf("We are not going anywhere\n");
    }
   
}
