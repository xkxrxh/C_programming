#include <stdio.h>

int addition(int n){
    if(n==0){
        return 0;
    }
    return n + addition(n-1);
}


int main() {
    int n;
    scanf("%d", &n);
    printf("%d", n);
    
    int total = addition(n);
    printf("The total is %d", total);

    return 0;
}