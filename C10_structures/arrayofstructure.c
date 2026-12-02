#include <stdio.h>
#include <string.h>

int main()
{

    typedef struct pokemon
    {

        int hp;
        int speed;
        int attack;
        char tier;
        char name[15];

    } pokemon;

    pokemon arr[3]; // arr[0],arr[1],arr[2],arr[3]

    strcpy(arr[0].name, "Pikachu");
    arr[0].attack = 50;
    arr[0].hp = 100;   
    arr[0].speed = 150;
    arr[0].tier = 'A';

    strcpy(arr[1].name, "Charizard");
    arr[1].attack = 70;
    arr[1].hp = 200;
    arr[1].speed = 400;
    arr[1].tier = 'S';

    strcpy(arr[2].name, "Demon");
    arr[2].attack = 30;
    arr[2].hp = 100;
    arr[2].speed = 303;
    arr[2].tier = 'D';

    for (int i = 0; i < 3; i++)
    {
        printf("%d %d %d %c %s\n", arr[i].attack, arr[i].hp, arr[i].speed, arr[i].tier, arr[i].name);
    }

    return 0;
}