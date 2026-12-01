#include <stdio.h>
#include <string.h>

int main() {
    
    struct book{
        char name[50];
        float price;
        int no_of_pages;    
    } a,b,c;

    // a.name = "secret_seven";
    a.no_of_pages = 100;
    a.price = 400.79;
    strcpy(a.name,"secret seven");


    printf("%d\n", a.no_of_pages);
    printf("%s\n", a.name);
    printf("%f\n", a.price);



    return 0;
}