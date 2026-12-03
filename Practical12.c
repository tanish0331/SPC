// Pass or Fail for N Students - 

#include <stdio.h>
/* Include other headers as needed */
int main(){
    int n;
    int marks;
    int PASSED = 0;
    int FAILED = 0;
    scanf("%d", &n);
    for(int i = 1; i <= n; i++){
        scanf("%d", &marks);
        if(marks >= 40){
            printf("Student %d: PASS\n", i);
            PASSED++;
        }
        else{
            printf("Student %d: FAIL\n", i);
            FAILED++;
        }
    }
    printf("Passed = %d\n", PASSED);
    printf("Failed = %d\n", FAILED);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
