// Increment-Decrement Simulation - 

#include <stdio.h>
/* Include other headers as needed */
void printSequence(int N){
    int i;
    printf("Sequence:");
    for(i = 1; i <= N ;i++){
        printf(" %d", i); 
    }
    printf("\n");
    printf("Final Counter: %d", i);
}
int main(){
    int N;
    scanf("%d", &N);
    printSequence(N);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
