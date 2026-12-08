#include <stdio.h>

int main() {
    
    char name[100];
    int length = 0;
    char *ptr;

    printf("Enter a string: ");
    fgets(name,sizeof(name), stdin);

    ptr = name;
    while(*ptr != '\0' && *ptr !='\n'){
        length++;
        ptr++;
    }
    printf("The length of the string is %d.", length);


    return 0;
}