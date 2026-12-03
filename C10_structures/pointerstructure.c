#include <stdio.h>
#include <string.h>

 typedef struct pokemon{   //user defined data type
        int hp;
        int speed;
        int attack;
        char tier;  //S,A,B,C,D
        char name[15];  
    }pokemon ;


int main() {
    pokemon pikachu;
    pikachu.hp = 60;
    pikachu.attack = 70;
    pikachu.speed = 100;
    pikachu.tier = 'A';
    strcpy(pikachu.name,"HamzaAliMazari");
    // int* x -> stores the address of integer value 
    pokemon* x = &pikachu;
    printf("%p\n", &pikachu.hp);
    printf("%p\n", &pikachu.attack);
    printf("%p\n", &pikachu.name);
    printf("%p\n", &pikachu.speed);
    printf("%p",x); 
    
    return 0;
}