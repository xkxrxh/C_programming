#include <stdio.h>
#include <string.h>

struct Book {
    char title[30];
    float price;
};

int main() {
    struct Book b1, *ptr;
    ptr = &b1;
    
    strcpy(ptr->title, "Let Us C");
    scanf("%f", &ptr->price);
    
    printf("Title: %s, Price: %d", ptr->title, &ptr->price);
    return 0;
}