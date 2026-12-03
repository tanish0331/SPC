// Zigzag Number Triangle - 

#include <stdio.h>
/* Include other headers as needed */
int main(){
    int n;
    scanf("%d", &n);
    int k = 1;
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= i; j++){
            int var;
            if(i % 2 == 1){
                var = k + j - 1;
            }
            else{
                var = k + i - j;
            }
            if(j > 1) printf(" ");
            printf("%d", var);
        }
        printf("\n");
        k += i;
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
