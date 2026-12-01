#include <stdio.h>

int main() {
    
    // int x;
    // char ch;
    // float y;
    // char ch[30];  // character array of size 30

    struct pokemon{   //user defined data type
        int hp;
        int speed;
        int attack;
        char tier;  //S,A,B,C,D
        char name[15];  
    }pikachu,charizard,mewtoo;


    // struct pokemon pikachu;
    pikachu.hp = 50;
    pikachu.speed = 100;
    pikachu.attack = 60;  
    pikachu.tier = 'A';
  
    
    // struct pokemon charizard;
    charizard.attack = 130;
    charizard.speed = 80;
    charizard.hp = 80;
    charizard.tier ='S';
    
    // struct pokemon mewtoo;
    mewtoo.attack = 130;
    mewtoo.speed = 80;
    mewtoo.hp = 80;
    mewtoo.tier ='S';
    
    printf("%d %d", pikachu.attack,pikachu.hp);

    return 0;
} 
