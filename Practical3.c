// Print an Odd Number Triangle Pattern - 

#include <stdio.h>
/* Include other headers as needed */
int main(){
    int n;
    int k = 1;
    scanf("%d", &n);
    for(int i = 1; i <= n; i++){
        for(int j = 1;j <= i; j++){
            printf("%d", k);
            k += 2;
        }
        printf("\n");
        k = 1;
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
