#include <stdio.h>
#include <string.h>

 typedef struct person{
    int age;
    float weight;
}person;

int main() {
    
    person akarsh;
    // akarsh.age = 18;
    // akarsh.weight = 75.8;

    // int q = 4; 
    // int* p = &q;
    // *p = 7;  q=7
    person* x = &akarsh;  //akarsh.age = 18;
    (*x).age = 69;
    printf("%d", akarsh.age);


    return 0;
}