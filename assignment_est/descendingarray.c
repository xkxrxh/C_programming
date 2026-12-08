#include <stdio.h>

int main() {
    
    int arr[5] = {1,2,3,4,5};
    int n=5;

    for(int i=0;i<n-1;i++){
        int max = i;
        for(int j=i+1;j<n;j++){
            if(arr[j]>arr[max]){
                max = j;
            }
        }

    }
    
    return 0;
}