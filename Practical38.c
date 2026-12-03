// Sum and Average of Array Elements - 

#include <stdio.h>
/* Include other headers as needed */
int main(){
    int n, sum = 0;
    scanf("%d", &n);
    int marks[n];
    for(int i = 1; i <= n; i++){
        scanf("%d", &marks[i]);
        sum = sum + marks[i];
    }
    float average = (float)sum / n;
    printf("%d\n", sum);
    printf("%.2f\n", average);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
