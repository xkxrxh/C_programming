#include <stdio.h>

int main() {
    
    FILE*ptr = fopen("test.txt", "r");
    char str[100];
    while(fgets(str,100,ptr)!=NULL)
            printf("%d",ptr);


    return 0;
}