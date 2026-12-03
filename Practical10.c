// Online Coding Contest Qualification - 

#include <stdio.h>
/* Include other headers as needed */
int main(){
    int Prob_Solved;
    int TCT;
    int PCount;
    scanf("%d %d %d", &Prob_Solved, &TCT, &PCount);
    if(Prob_Solved < 0 || Prob_Solved > 5 || TCT <= 0 || PCount < 0){
        printf("Invalid input\n");
    }
    else if(Prob_Solved == 5 && TCT <= 90 && PCount == 0){
        printf("Direct finalist\n");
    }
    else if(Prob_Solved == 5){
        printf("Qualified\n");
    }
    else if(Prob_Solved == 4){
        if(TCT <= 120 && PCount <= 2){
        printf("Qualified\n");
        }
        else{
            printf("Waitlisted\n");
        }
    }
    else if(Prob_Solved == 3){
        if(PCount == 0){
            printf("Waitlisted\n");
        }
        else{
            printf("Not qualified\n");
        }
    }
    else{
        printf("Not qualified\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
