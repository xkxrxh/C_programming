#include <stdio.h>
#include <string.h>

int main() {
    
    char str[] = "College Wallah";
    char* ptr = str;         // ptr now points to str[0]
    // printf("%p\n",&str[0]);   //%p->format specifier used to print memory addresses
    // printf("%c",str[0]);   //%p->format specifier used to print memory addresses

    int i=0;
    while(*ptr!='\0'){
        printf("%c",*ptr);
        ptr++;
        i++;

    }
    return 0;
}