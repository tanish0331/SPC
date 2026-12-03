// Count Set Bits - 

#include <stdio.h>
/* Include other headers as needed */
int main(){
    unsigned int n;
    int count=0;
    scanf("%u", &n);
    while(n != 0){
        n = n&(n-1);
        count++;
    }
    printf("%d",count);
}
