#include <stdio.h>
int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int *p = arr + 1;
    printf("%d ", *p++);  //20
    printf("%d ", ++*p);  //31
    printf("%d", *(p + 1));  //40
    return 0;
}