// ATM PIN Verification Using do-while - 

#include <stdio.h>
/* Include other headers as needed */
int main(){
    int correctPIN;
    int PIN;
    int count = 0;
    scanf("%d", &correctPIN);
    do{
        scanf("%d", &PIN);
        count++;
    }while(PIN != correctPIN && count < 3);
     if(PIN == correctPIN){
            printf("Access Granted in %d attempt(s)", count);
        }
        else{
            printf("Card Blocked");
        }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
