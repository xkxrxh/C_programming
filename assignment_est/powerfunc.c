#include <stdio.h>

int power(int a, int b);
int main() {
    
    int a;
    scanf("%d",&a);
    printf("%d",a);
    int b;
    scanf("%d",&b);
    printf("%d",b);

    int result = power(a,b);
    printf("%d raise to power %d is %d: ",a,b,result);

    return 0;

}
int power(int a, int b){
    int ans = 1;
    for(int i = 0;i<b;i++){
        ans *=a;
    }
    return ans;
}
