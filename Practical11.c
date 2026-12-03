// Leap Year Checker - 

#include <stdio.h>
/* Include other headers as needed */
int main(){
    int year;
    scanf("%d", &year);
    if((year % 4 == 0 && year % 100 != 0) || year % 400 == 0){
        printf("Leap Year\n");
    }
    else{
        printf("Not a Leap Year\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
