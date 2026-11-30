#include <stdio.h>

int main() {
    // char a[] = {'H','e','l','l','o','\0'};
    char str[100] = "Hello Kitty How are you?I hope you had hopium yesterday.\0";
    str[3] = 98;
    

    int i = 0;
    while (str[i]!='\0')
    {
        printf("%c", str[i]);
        i++;
    }

    return 0;
}