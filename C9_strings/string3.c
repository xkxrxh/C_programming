#include <stdio.h>

int main() {
    
    char str[40];
    // scanf("%s",str);         //only the first word will be considered 
    // printf("Your input is: %s",str);
    
    // gets(str);       //entire can be input 
    // printf("Your input is: %s", str);

    scanf("%[^\n]%s",str);         //only the first word will be considered 
    printf("Your input is: %s",str);

    return 0;
}