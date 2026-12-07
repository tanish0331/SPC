/*
Implement a structure for student details. 
Store multiple students in an array and 
display their information.
*/

#include <stdio.h>

struct Student {
    int roll;
    char name[20];
    float marks;
};

int main() {
    struct Student s[3];

    for (int i = 0; i < 3; i++)
        scanf("%d %19s %f", &s[i].roll, s[i].name, &s[i].marks);

    for (int i = 0; i < 3; i++)
        printf("%d %s %.2f\n", s[i].roll, s[i].name, s[i].marks);

    return 0;
}
