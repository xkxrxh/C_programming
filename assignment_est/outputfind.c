#include <stdio.h>
#include <string.h>

union WordData {
    char str[25];
    int len;
};

int main() {
    union WordData w;
    printf("Enter a word: ");
    scanf("%s", &w.str);
    
    w.len = strlen(w.str);
    int i = 0, j = w.len;
    
    while (i < j) {
        char temp = w.str[i];
        w.str[i] = w.str[j];
        w.str[j] = temp;
        i++; j--;
    }
    
    printf("Reversed: %s | Length: %d\n", w.str, w.len);
    return 0;
}