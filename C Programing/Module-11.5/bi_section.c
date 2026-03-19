// #include <stdio.h>
// #include <math.h>

// int main()
// {
//     float a, b, c, f_a, f_b, f_c;
//     int i = 1;
//     scanf("%f %f", &a, &b);
//     f_a = pow(a,3) - 2*a -5;
//     f_b = pow(b,3) - 2*b -5;
//    // f_a = 3*a - cos(a) - 1;
//    // f_b = 3*b - cos(b) - 1;
//     if (f_a * f_b < 0)
//     {
//         do
//         {
//             c = (a + b)/2.0;         // new midpoint
//         //    f_c = 3*c - cos(c) - 1;  // f(c)
//             f_c = pow(c,3) - 2*c -5;
//             printf("Iteration %d: c = %.6f\n", i, c);

//             if (f_a * f_c <= 0)
//             {
//                 b = c;
//                 f_b = f_c;
//             }
//             else
//             {
//                 a = c;
//                 f_a = f_c;
//             }

//             i++;
//         }
//         while (fabs(b - a) > 0.000001);  

//         printf("\nApproximate Root = %.6f\n", c);
//     }
//     else
//     {
//         printf("No root lies between %.6f and %.6f\n", a, b);
//     }

//     return 0;
// }
#include <stdio.h>
#include <math.h>

// Function definition
float f(float x)
{
    return pow(x,3) - 2*pow(x,2) +x - 2;  // f(x) = x^3 - 2x - 5
}

int main()
{
    float a, b, c, f_a, f_b, f_c;
    int i = 1;

    scanf("%f %f", &a, &b);

    f_a = f(a);
    f_b = f(b);

    if (f_a * f_b < 0)
    {
        do
        {
            c = (a + b)/2.0;     // midpoint
            f_c = f(c);          // call function

            printf("Iteration %d: c = %.6f\n", i, c);

            if (f_a * f_c <= 0)
            {
                b = c;
                f_b = f_c;
            }
            else
            {
                a = c;
                f_a = f_c;
            }

            i++;
        }
        while (fabs(b - a) > 0.000001);

        printf("\nApproximate Root = %.6f\n", c);
    }
    else
    {
        printf("No root lies between %.6f and %.6f\n", a, b);
    }

    return 0;
}
