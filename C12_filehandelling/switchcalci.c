#include <stdio.h>

int main() {
    
    char operator;
    int a,b; printf("Enter 2 numbers: ");
    scanf("%d %d",&a,&b);
    scan("%c",&operator); //+,-,*,/

    switch(operator){
        case '+':
        printf("%d",a+b);
        break;
        case '-':
        printf("%d",a-    b);
        break;
        case '*':
        printf("%d",a*b);
        break;
        case '/':
        printf("%d",a/b);
        break;
    }

    return 0;
}