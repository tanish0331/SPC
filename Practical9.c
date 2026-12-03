// Triangle Classification Using Nested if - 

#include <stdio.h>
/* Include other headers as needed */
int main(){
    int T;
    int a, b, c;
    scanf("%d", &T);
    for(int i = 1; i <= T; i++){
        scanf("%d %d %d", &a, &b, &c);
        if(a + b > c && b + c > a && a + c > b){
        if(a == b && b == c){
            printf("Equilateral\n");
        }
        else if(a == b || b == c || c == a){
            printf("Isosceles\n");
        }
        else{
            printf("Scalene\n");
        }
        }
        else{
            printf("Invalid Triangle");
        }
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
