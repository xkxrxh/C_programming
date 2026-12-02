#include <stdio.h>
#include <string.h>

int main() {
    
    struct pokemon{   //user defined data type
        int hp;
        int speed;
        int attack;
        char tier;  //S,A,B,C,D
        char name[15];  
    }a,b,c;

    strcpy(a.name,"blastoise");
    a.hp = 50;
    a.speed = 100;
    a.attack = 60;  
    a.tier = 'A';

    strcpy(b.name,"Hamilton");
    b=a;
    b.attack = 100;

    printf("%d",b.speed);


    return 0;
}