/*
Create  a  program to add two complex 
numbers using the concept of structures in 
C.
*/

#include <stdio.h>

struct Complex {
    float real, imag;
};

int main() {
    struct Complex a, b;

    scanf("%f %f", &a.real, &a.imag);
    scanf("%f %f", &b.real, &b.imag);

    printf("Sum = %.2f + %.2fi\n", a.real + b.real, a.imag + b.imag);
    return 0;
}
