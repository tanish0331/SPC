// Second Largest Element - 

#include <stdio.h>
#include<limits.h>
/* Include other headers as needed */
int main(){
    int num;
    scanf("%d", &num);
    int arr[num];
    int L1 = INT_MIN;
    int L2 = INT_MIN;
    for(int i = 0; i < num; i++){
        scanf("%d", &arr[i]);
              if(arr[i] > L1){
                  L2 = L1;
                  L1 = arr[i];
              }
              else if(arr[i] < L1 && arr[i] > L2){
                  L2 = arr[i];
              }
           }
              if(L2 != INT_MIN){
                  printf("%d", L2);
              }
              else{
                  printf("-1");
              }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
