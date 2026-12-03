// Sum of Even and Odd Numbers from 1 to N - 

#include <stdio.h>
/* Include other headers as needed */
int main(){
    long long n;
    long long evensum = 0;
    long long oddsum = 0;
    scanf("%lld", &n);
    for(long long i = 1; i <= n; i++){
        if(i % 2 == 0){
            evensum += i;
        }
        else{
            oddsum += i;
        }
    }
    printf("Even Sum = %lld\n", evensum);
    printf("Odd Sum = %lld\n", oddsum);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
