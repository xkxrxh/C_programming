#include <stdio.h>

int main() {
    
    int x = 10;
    int *y = &x;
    // *y = 7;  //x=7

    printf("%d\n", x);   // integer x
    printf("%u\n", &x);  //address of x is stored in y
    printf("%u\n",y);   //address of x is the new value of y
    printf("%d\n", *y);  //y points to the address of x but *y will point to the value of x
    printf("%u\n ", &y);  //new address of y


    

    return 0;
}