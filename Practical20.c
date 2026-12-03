// Set, Clear and Toggle the Kth Bit - 

#include <stdio.h>
/* Include other headers as needed */
int main(){
    int N, K;
    scanf("%d %d", &N, &K);
    int mask = 1 << K;
    int X = N | mask;
    int Y = N & (~mask);
    int Z = N ^ mask;
    printf("Set: %d\n", X);
    printf("Clear: %d\n", Y);
    printf("Toggle: %d\n", Z);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
