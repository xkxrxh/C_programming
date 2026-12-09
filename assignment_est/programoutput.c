#include <stdio.h>
int main() {
char s[] = "hi\0Hello";
printf("%s\n", s);
return 0;
}