#include <stdio.h>
#include <string.h>
#include <stdbool.h>


int main() {
    
    typedef struct pokemon{   //user defined data type
        char name[15];  
        int hp;
        int speed;
        int attack;
        char tier;  //S,A,B,C,D
         
    }pokemon;

    typedef struct legendary_pokemon{

        char ability[15];
        pokemon normal;
        
    }legendary_pokemon; 

    legendary_pokemon mewtwo;
    mewtwo.normal.attack = 150;
    strcpy(mewtwo.normal.name,"Mewtwo");
    

    

    return 0;
}