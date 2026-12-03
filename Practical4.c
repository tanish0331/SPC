// Print an Alternating Number and Alphabet Triangle Pattern - 

#include <stdio.h>
/* Include other headers as needed */
int main(){
    int n;
    scanf("%d", &n);
    for(int i = 1; i <= n; i++){
        int k = 1;
        char ch = 'A';
        for(int j = 1; j <= i; j++){
            if(i % 2 == 1){
                printf("%d", k);
                k++;
            }
                else{
                    printf("%c", ch);
                    ch++;
                }
        }
        printf("\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
