// Student Grade Using else-if Ladder - 

#include <stdio.h>
/* Include other headers as needed */
int main(){
    int N;
    int marks;
    int count = 0;
    scanf("%d", &N);
    for(int i = 1; i <= N; i++){
        scanf("%d ", &marks);
    if(marks >= 90 && marks <= 100){
        printf("%d -> A+\n", marks);
        count++;
    }
    else if(marks >= 80 && marks < 90){
        printf("%d -> A\n", marks);
    }
    else if(marks >= 70 && marks < 80){
        printf("%d -> B\n", marks);
    }
    else if(marks >= 60 && marks < 70){
        printf("%d -> C\n", marks);
    }
    else if(marks >= 40 && marks < 60){
        printf("%d -> D\n", marks);
    }
    else{
        printf("%d -> F\n", marks);
    }
    }
    printf("A+ Count = %d", count);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
