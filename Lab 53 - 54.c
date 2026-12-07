/*
Create a  program to add two distances in 
inch & feet using the concept of structures.
*/

#include <stdio.h>

struct Distance {
    int feet;
    int inches;
};

int main() {
    struct Distance d1, d2, sum;

    scanf("%d %d", &d1.feet, &d1.inches);
    scanf("%d %d", &d2.feet, &d2.inches);

    int total = d1.inches + d2.inches;
    sum.feet = d1.feet + d2.feet + total / 12;
    sum.inches = total % 12;

    printf("Sum = %d feet %d inches\n", sum.feet, sum.inches);
    return 0;
}
