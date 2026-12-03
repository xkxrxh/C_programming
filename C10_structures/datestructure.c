#include <stdio.h>
#include <string.h>

int main() {
    
    struct date{
        int date,year;
        char month[10];
    }d1,d2;

 
    scanf("%d %s %d",&d1.date, &d1.month, &d1.year);
    scanf("%d %s %d",&d2.date, &d2.month, &d2.year);
    printf("Date 1: %d %s %d",d1.date, d1.month, d1.year);
    printf("Date 2: %d %s %d",d2.date, d2.month, d2.year);

    if(d1.date == d2.date)  printf("Equal dates");

    else printf("Unequal dates");
    
    return 0;
}