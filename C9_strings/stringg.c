#include <stdio.h>
// #include <math.h>
#include <string.h>


int main()
{
    // char a[] = {'H','e','l','l','o','\0'};
    char str[100] = "Hello Kitty How are you?I hope you had hopium yesterday.\0";
    
    // printf("%s", str);
    puts(str);                     //replacement of printf, doea the same 
    puts("Hello Everyone");        //seperately prints whats inside the bracket

    return 0;
}