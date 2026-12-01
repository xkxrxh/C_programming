#include <stdio.h>
#include <string.h>

int main() {
    
    struct person{

        char name[15];
        float salary;
        int age;
    }a,b,c;

    strcpy(a.name,"akarsh");
    a.age = 18;
    a.salary = 80000;

    strcpy(b.name,"siddarth");
    b.age = 20;
    b.salary = 80000;

    printf("%s\n", a.name);
    printf("%d", b.age);




    return 0;
}