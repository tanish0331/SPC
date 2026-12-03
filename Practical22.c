// Print a Plus-Shaped Star Pattern - 

#include <stdio.h>
/* Include other headers as needed */
int main(){
    int n;
    scanf("%d", &n);
    int mid = (n + 1) / 2;
    for(int i = 1; i <= n; i++){
        if(i == mid){
            for(int j = 1; j <= n; j++){
                printf("*");
            }
        } else {
            for(int j = 1; j < mid; j++){
                printf(" ");
            }
            printf("*");
        }
        printf("\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
