// Consecutive Sum Splits - 

#include <stdio.h>
/* Include other headers as needed */
int main(){
    int n;
    scanf("%d", &n);
    int count = 0;
    for(int i = 1; i < n; i++){
        int sum = 0;
        int current = i;
        while(sum < n){
        sum += current;
        current++;
        }
        if(sum == n){
            for(int x = i; x < current; x++){
                if (x > i) printf(" ");
                printf("%d", x);
            }
            printf("\n");
        count++;
        }
    }
    printf("%d\n", count);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
