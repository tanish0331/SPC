// Print an Alphabet Triangle Pattern - 

#include <stdio.h>
/* Include other headers as needed */
int main(){
    int n;
    scanf("%d", &n);
    for(int i = 1; i <= n; i++){
        char k = 'A';
        for(int j = 1; j <= i; j++){
            printf("%c", k);
            k++;
        }
        printf("\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
