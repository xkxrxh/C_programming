#include <stdio.h>
#include <string.h>

typedef int *pointer;

int main()
{
    int x = 5, y = 7;
    pointer a = &x, b = &y; // int*x and int y
    printf("%p\n", a);
    printf("%p", b);

    return 0;
}