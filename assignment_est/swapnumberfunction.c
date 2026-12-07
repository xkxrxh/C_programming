#include <stdio.h>

int swap_number(int *x, int *y);

int main() {
    
    int a,b;
    scanf("%d %d", &a,&b);
    printf("originsl number: %d %d",a,b);

    int result = swap_number(&a,&b);
    printf("new number: %d", result);

    return 0;
}

int swap_number(int *x, int *y){
    int temp = *x;
    *x = *y;
    *y = temp;

}