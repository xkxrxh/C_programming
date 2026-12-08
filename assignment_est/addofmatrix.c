#include <stdio.h>

int main() {
    
    int arr[2][2] = {5,7,8,9};
    int brr[2][2] = {2,4,4,5};

    int c[2][2];
    for(int i=0;i<2;i++){
        for(int j = 0;j<2;j++){
            c[i][j] = arr[i][j] + brr[i][j];
            printf("%d ", c[i][j]);
        }
        printf("\n");

    }



    return 0;
}