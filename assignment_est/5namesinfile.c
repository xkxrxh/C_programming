#include <stdio.h>

int main() {
    FILE *fp;
    char name[50];
    int i;

    // Open file in write mode
    fp = fopen("students.txt", "w");
    if (fp == NULL) {
        printf("Error: Could not open file.\n");
        return 1;
    }

    printf("Enter 5 student names:\n");
    for (i = 0; i < 5; i++) {
        printf("Student %d: ", i + 1);
        fgets(name, sizeof(name), stdin);  // Reads full name including spaces and '\n'
        fputs(name, fp);                   // Writes the string to the file
    }

    printf("\nAll 5 student names have been written to students.txt successfully.\n");

    fclose(fp);
    return 0;
}