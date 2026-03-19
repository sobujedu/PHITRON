#include <stdio.h>
#include <math.h>

int main()
{
    float a, b;
    scanf("%f%f", &a, &b);

    float x = a;   
    float res, prev_x;
    float val_a = 3*a - cos(a) - 1;
    float val_b = 3*b - cos(b) - 1;
    int i=0;
    if ((val_a * val_b) < 0)
    {
        do
        {
            prev_x = x;
            float val_c = 3*x - cos(x) - 1; 
            float val_d = 3 + sin(x);       
            res = x - (val_c / val_d);       
            printf("X:%d = %.6f\n",i, res);
            x = res;
            i++;
        }
        while (fabs(x - prev_x) > 0.000001); 

        printf("\nApproximate Root = %.6f\n", x);
    }
    else
    {
        printf("No root lies between %f and %f\n", a, b);
    }

    return 0;
}
// #include <stdio.h>
// #include <math.h>

// // Function definitions
// float f(float x)
// {
//     return pow(x,3) - 2*pow(x,2) +x - 2;  // f(x)
// }
// float f_prime(float x)
// {
//     return 3*pow(x,2) - 4*x + 1;        // f'(x)
// }

// int main()
// {
//     float a, b;
//     scanf("%f%f", &a, &b);
//     float x = a;   
//     float res, prev_x;
//     float val_a = f(a);
//     float val_b = f(b);
//     int i=0;
//     if ((val_a * val_b) < 0)
//     {
//         do
//         {
//             prev_x = x;
//             float val_c = f(x);       
//             float val_d = f_prime(x); 
//             res = x - (val_c / val_d);       
//             printf("X:%d = %.6f\n",i, res);
//             x = res;
//             i++;
//         }
//         while (fabs(x - prev_x) > 0.000001); 

//         printf("\nApproximate Root = %.6f\n", x);
//     }
//     else
//     {
//         printf("No root lies between %f and %f\n", a, b);
//     }

//     return 0;
// }
