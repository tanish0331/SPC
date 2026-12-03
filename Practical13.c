// Electricity Bill Using Slab Rates - 

#include <stdio.h>
/* Include other headers as needed */
int main(){
    int U;
    int EC;
    int TB;
    int U1 = 0;
    int U2 = 0;
    int U3 = 0;
    int U4 = 0;
    scanf("%d", &U);
    if(U <= 100){
        U1 = U * 5;
    }
    else if(U > 100 && U <= 200){
        U1 = (100 * 5);
        U2 = (U - 100) * 7;
    }
    else if(U > 200 && U <= 300){
        U1 = (100 * 5);
        U2 = (100 * 7);
        U3 = (U - 200) * 10;
    }
    else{
      U1 = (100 * 5);
      U2 = (100 * 7);
      U3 = (100 * 10);
      U4 = (U -300) * 12;
    }
    EC = U1 + U2 + U3 + U4;
    printf("Energy Charge = Rs %d\n", EC);
    TB = EC + 50;
    printf("Total Bill = Rs %d\n", TB);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
