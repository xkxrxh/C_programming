#include <stdio.h>
#include <string.h>

int main() {
    
    char str[] = "0 si nevig skcuf fo tnuoma ehT";
    char *ptr;
    int i,len;

    ptr = str;
    len = strlen(str);

    printf("-----reversed string------\n");
    for(int i = len-1;i>=0;i--){
        printf("%c", *(ptr + i));
        }

    return 0;
}