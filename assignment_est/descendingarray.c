#include <stdio.h>

int main() {
    
    int arr[5] = {1,2,3,4,5};
    int n=5;

    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if (arr[i] < arr[j]) { // If front is smaller than back, swap
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }

    }
    printf("Desending order: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    
    return 0;
}