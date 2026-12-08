#include <stdio.h>

int main() {
    
    int arr[8] = {1,2,3,1,1,4,5,5};

    int count1 = 0,count2 = 0,count3=0,count4=0,count5=0;

    for(int i=0;i<8;i++){
        if(arr[i] == 1){
            count1++;
        }
        else if(arr[i] == 2){
            count2++;
        }
        else if(arr[i] == 3){
            count3++;
        }
        else if(arr[i] == 4){
            count4++;
        }
        else {
            count5++;
        }
    }
    printf("no. of 1s: %d\n",count1);
    printf("no. of 2s: %d\n",count2);
    printf("no. of 3s: %d\n",count3);
    printf("no. of 4s: %d\n",count4);
    printf("no. of 5s: %d\n",count5);

    return 0;
}