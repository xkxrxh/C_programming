#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[] = "Khajiaulludin";
    int len = strlen(str);
    int vowels = 0, consonants = 0;

    for (int i = 0; i < len; i++) {
        char ch = tolower(str[i]); // converts uppercase to lowercase

        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            vowels++;
        } else if (ch >= 'a' && ch <= 'z') {
            consonants++;
        }
    }

    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);

    return 0;
}