#include <stdio.h>
#include <string.h>
#include <stdbool.h>

typedef struct pokemon{   //user defined data type
        char name[15];  
        int hp;
        int speed;
        int attack;
        char tier;  //S,A,B,C,D
          
    }pokemon;

void fun(pokemon p){
printf("%d",p.hp);
return;
}


int main() {

    pokemon pikachu;
    pikachu.hp = 60;
    change(pikachu); 
    printf("%d",pikachu.hp);

    return 0;
}