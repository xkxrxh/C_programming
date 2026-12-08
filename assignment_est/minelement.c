#include <stdio.h>

int main() {
    
    int arr[5] = {11,2,3,4,5};
         
    int min = arr[0];

    for(int i = 1;i<5;i++){
        if(min>arr[i]){
            min = arr[i];
        }
    }
    printf("The minimum element is %d",min);

    

    return 0;
}