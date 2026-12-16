#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct complex
{
    float real;
    float imaginary;
};
struct complex add(struct complex c1,struct complex c2)
{
    struct complex result;
    result.real=c1.real+c2.real;
    result.imaginary=c1.imaginary+c2.imaginary;
    return result;
};
int main()
{
    struct complex c1,c2,sum;
    printf("Enter number for first complex number : \n");
    printf("Enter Real Part : ");
    scanf("%f",&c1.real);
    printf("Enter Imaginary Part : ");
    scanf("%f",&c1.imaginary);
    printf("Enter number for second complex number : \n");
    printf("Enter Real Part : ");
    scanf("%f",&c2.real);
    printf("Enter Imaginary Part : ");
    scanf("%f",&c2.imaginary);
    sum=add(c1,c2);
    printf("sum = %.2f + %.2fi",sum.real,sum.imaginary);
    return 0;
}
