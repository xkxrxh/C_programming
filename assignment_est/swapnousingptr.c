#include <stdio.h>

int swap(int *a, int *b);

int main() {
    
    int x = 20 , y = 30;
    printf("before swapping: x = %d, y=%d", x, y);

    swap(&x,&y);

    printf("\n");
    printf("after swapping x = %d, y = %d", x,y);

    return 0;
}

int swap(int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}