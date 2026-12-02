#include <stdio.h>
#include <string.h>

int main() {
    
    struct cricketer{

        char name[15];
        int age;
        int test_matches;
        float avg_runs_scored;

    }cricketer;
     
    struct cricketer arr[3];

    for(int i=0;i<3;i++){
        scanf("%s %d %d %f \n",&arr[i].name,&arr[i].age,&arr[i].test_matches,&arr[i].avg_runs_scored);

    }
    for(int i=0;i<3;i++){
        printf("Name: %s\n Age: %d\n test played: %d\n Avg runs: %f \n",arr[i].name,arr[i].age,arr[i].test_matches,arr[i].avg_runs_scored);

    }
    // strcpy(arr[0].name,"Rohan");
    // arr[1].age = 18;
    // scanf("%s,%d,%d,%f",arr[0].name,)


    return 0;
}