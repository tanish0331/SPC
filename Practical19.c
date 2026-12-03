// Armstrong Number Check - 

#include <stdio.h>
/* Include other headers as needed */
int main(){
    int n;
    int count = 0;
    scanf("%d", &n);
    int copy = n;
    while(copy > 0){
        count++;
        copy = copy / 10;
    }
    long long sum = 0;
    copy = n; 
    while(copy > 0){
    int d = copy % 10;  
    long long power = 1;
    for(int i = 1; i <= count; i++){
         power = power * d;
     }
     sum = sum + power;
     copy = copy / 10; 
    }
    printf("Sum = %lld\n", sum);
    if(sum == n){
        printf("Armstrong Number\n");
    }
    else{
        printf("Not an Armstrong Number\n");
    }
    return 0;
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
