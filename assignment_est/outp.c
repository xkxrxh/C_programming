#include <stdio.h>
int mystery(int n) {
if (n <= 0) return 0;
else return mystery(n - 2) + n;
}
int main() {
printf("%d", mystery(19));
return 0; } 