#include <stdio.h>

int main() {
    
    int rows,cols;
    printf("Enter the no of rows and cols: ");
    scanf("%d %d", &rows,&cols);

    int matrix[rows][cols], transpose[rows][cols];


    printf("Enter the metrix: ");

    for(int i=0;i<=rows;i++){
        for(int j = 0;j<=cols;j++){
            scanf("%d ",&matrix[i][j]);
        }
    }
    for(int i=0;i<=rows;i++){
        for(int j = 0;j<=cols;j++){
            transpose[j][i] = matrix[i][j];
        }
    }
    
    for(int i=0;i<=rows;i++){
        for(int j = 0;j<=cols;j++){
            printf("%d ",transpose[j][i]);
        }
        printf("\n");
    }


    return 0;
}