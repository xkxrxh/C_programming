#include <stdio.h>

int main() {
    
    int r,c;
    printf("Enter the number of rows and columns: ");
    scanf("%d %d",&r,&c);

    if (r != c) {
        printf("Matrix must be square to find diagonal sum.\n");
        return 1;
    }
    int arr[r][c];

    printf("Enter the elements of matrix: ");
    for(int i=0;i<r;i++){
        for(int j = 0;j<c;j++){
            scanf("%d",&arr[i][j]);
        }
    }

    int sum =0;
    for(int i=0;i<r;i++){
        sum += arr[i][i];
    }

    printf("The sum of the diagnol elements is %d",sum);
    return 0;
}