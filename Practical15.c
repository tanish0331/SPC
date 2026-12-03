// Palindrome Number Using while Loop - 

#include <stdio.h>
/* Include other headers as needed */
int main(){
    int n;
    scanf("%d", &n);
    int count = 0;
    long long rev = 0;
    int copy = n;
    while(copy > 0){
        int digits = copy % 10;
        rev = (rev * 10) + digits;
        copy = copy / 10;
        count++;
    }
    if(n == 0){
        count = 1;
    }
    printf("Reverse = %lld\n", rev);
    printf("Digits = %d\n", count);
    if(rev == n){
        printf("Palindrome\n");
    }
    else{
        printf("Not Palindrome");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
