// Happy Numbers in a Range - 

#include <stdio.h>
/* Include other headers as needed */
int main(){
    int L, R;
    scanf("%d %d", &L, &R);
    int found = 0;
    for(int n = L; n <= R; n++){
        int x = n;
        while(x != 1 && x != 4){
            int s = 0;
            for(; x > 0; x /= 10){
                int d = x % 10;
                s += d * d;
            }
            x = s;
        }
        if(x == 1){
            if(found) printf(" ");
            printf("%d", n);
            found = 1;
        }
    }
    if(!found) printf("-1");
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
