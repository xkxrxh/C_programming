#include <stdio.h>
#include <string.h>
#include <stdbool.h>

typedef struct students{
    int roll_number;
    char name[15];
    char department[20];
    char course[20];
    int year_of_joining;

}students;

void check(students s1,students s2){
    if(s1.department == s2.department){
        printf("Both students belong to the same department.");
    }
    else{
        printf("Both students belong to different departments.");
    }
}

int main() {
    
    students s1 = {101,"rohan","cse","btech",2026};
    students s2 = {103,"relhan","cse","btech",2026};

    check(s1,s2);

    return 0;
}