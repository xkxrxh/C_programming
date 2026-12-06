#include <stdio.h>

int main() {
    
    int arr[5] = {1,3,2,4,5};

    int sum = 0;
    for(int i=0;i<5;i++){
        sum = sum +arr[i];
        
    }
    printf("The mean of the array is: %d", sum/5);
    printf("\n");

    int min = -1;
    for(int i = 0;i<5;i++){
        if(arr[i]>min){
            min = arr[i];
        }
    }
    printf("The mode of the aray is: %d", min);

    for(int i = 0;i<5;i++){
    }
    printf("The median of the array is: %d", arr[5/2]);

    return 0;
}