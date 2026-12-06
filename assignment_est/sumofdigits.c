#include <stdio.h>

int main() {
    
    int n = 4829;

    
    int sum = 0;
    while(n>0){
        sum = sum +n%10;
        n = n/10;

    }
    printf("sum = %d", sum);

    return 0;
}