// Pythagorean Triplet Counter - 

#include <stdio.h>
/* Include other headers as needed */
int main(){
    int N;
    scanf("%d", &N);
    int count = 0;
    for(int a = 1; a <= N; a++){
        for(int b = a + 1; b <= N; b++){
            for(int c = b + 1; c <= N; c++){
                if(a*a + b*b == c*c){
                    count++;
                }
            }
        }
    }
    printf("%d", count);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
