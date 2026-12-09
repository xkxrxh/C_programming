#include <stdio.h>

int main() {
    
    FILE *fp;
    char ch;
    int i;
    fp = fopen("data.txt","r");
    if(fp==NULL){
        printf("Error no file found");
        return 1;
    }
    printf("content of file");
    while((ch = fgetc(fp)) !=EOF){
        printf("%c", ch);
    }

        

    return 0;
}