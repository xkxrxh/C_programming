#include <stdio.h>

int sumofdigits(int n){
    if(n==0){
        return 0;
    }
    else{
        return (n%10) + sumofdigits(n/10);
    }
}
int main() {
    
    int n = 4829;

    int result = sumofdigits(n);
    printf("sum = %d", result);

    return 0;
}