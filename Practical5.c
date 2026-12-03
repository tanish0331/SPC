// Print an Alternating Binary Triangle Pattern -

#include <stdio.h>
/* Include other headers as needed */
int main(){
    int n;
    int k = 1;
    scanf("%d", &n);
    for(int i = 1; i <= n; i++){
        int k = i % 2;
        for(int j = 1; j <= i; j++){
           printf("%d", k);
            k = 1 - k;
        }
        printf("\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
