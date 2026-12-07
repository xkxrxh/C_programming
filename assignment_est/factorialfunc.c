#include <stdio.h>

int factoial(int x);

int main() {
    
    int x;
    scanf("%d",&x);
    printf("number: %d\n", x);

    int result = factorial(x);
    printf("factorial: %d", result);

    return 0;
}

int factorial(int x){
    int product = 1;
    for(int i=1;i<=x;i++){
        product = product*i;
    }
    return product;
}