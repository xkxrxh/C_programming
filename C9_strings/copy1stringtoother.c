#include <stdio.h>
#include <string.h>

int main() {
    
    char s1[] = "Akarsh Dewan";
    
    // char*s2=s1;
    //lets change in s1
    // s1[0] = 'M';
    // printf("%s", s2);
    
    char s2[] = "Physics Wallah";
    // s2[0] = 'M';
    printf("%p\n", s1);
    printf("%p", s2);

    return 0;
}