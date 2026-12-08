#include <stdio.h>


void swap_number(int *x, int *y){
int temp = *x;
*x = *y;
*y = temp;
}
void swap_number_value(int x,int y){
    int temp = x;
    x = y;
    y = temp;
    printf("Inside swapByValue:     x = %d, y = %d\n", x, y);

}

int main() {
    
    int a,b;
    scanf("%d %d", &a,&b);
    printf("original number: %d %d",a,b);

    swap_number(&a,&b);
    printf("new number: %d %d", a,b);

    swap_number_value(a,b);
        printf("new number: %d %d", a,b);



    return 0;
}
