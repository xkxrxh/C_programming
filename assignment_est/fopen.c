#include <stdio.h>

int main() {
    
    FILE *fp;
    char name[50];
    int roll_no;

    fp = fopen("student.txt", "w");
    if(fp == NULL){
        return 1;
    }
    fprintf(fp, "%s %d","Akarsh",42);
    fclose(fp);

    while(fscanf(fp,"%s %d", name,&roll_no) == 3){
        printf("name: %s roll_no: %d",name,roll_no);
    }
    fclose(fp);
    return 0;
}