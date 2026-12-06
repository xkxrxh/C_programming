#include <stdio.h>

int main() {
    
    int l =99;
    int b= 98;

    int result  = area(l,b);
    printf("The area of rectangle is %d", result);
    return 0;
}
    int area(int length,int bredth){
    return (length*bredth);
    }
