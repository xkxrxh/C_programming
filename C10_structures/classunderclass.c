#include <stdio.h>

int main() {
    
    struct pokemon{
        int hp;  
        int attack;
        int speed;

        //here hp,attack,speed are the objects
    };

    struct legendrypokemon{
        int spl_attack;
        int flying_ability;
        struct pokemon;
    };

    //when we have to create a class under class we do not rewrite the objects
    // we simplu nest it 
    return 0;
}