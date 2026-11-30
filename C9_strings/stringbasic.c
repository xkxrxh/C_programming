#include <stdio.h>

int main() {
    
    char a[3] = {'a','d','f'};
    printf("%c\n", a[2]);
    printf("%p\n", &a[2]);

    char ch ='A';
    printf("%d", ch);
    
    
    return 0;
}
//remember:
// ASCII value of:
// A->65,B->67,C->68....so on..Z
// a->97,b->98,c->99....so on..z
// 0->48,1->49,2->50....so on..9