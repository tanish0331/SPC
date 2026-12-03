// Sum, Count and Maximum Until Zero - 

#include <stdio.h>
/* Include other headers as needed */
int main(){
    long long max;
    int count = 0;
    long long sum = 0;
    long long num;
    do{
        scanf("%lld", &num);
        if(num != 0){
        if(count == 0 || num > max){
            max = num;
        }
        count++;
        sum += num;
        }
    }while(num != 0);
    if(count == 0){
            printf("No numbers entered");
    }
    else{
        printf("Count = %d\n", count);
        printf("Sum = %lld\n", sum);
        printf("Max = %lld\n", max);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
