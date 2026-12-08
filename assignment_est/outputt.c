#include <stdio.h>

int g(int x) {
    static int y = 15;
    y++;
    return x + y;
}

int f(int x) {
    int y = g(x);
    return x + y;
}

int main() {
    int x = 7, y = 17, i;
    for (i = 1; i <= 2; i++) {
        y += f(x) + g(x);
        printf("%d\n", y);
    }
    return 0;
}