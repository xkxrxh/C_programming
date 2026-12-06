#include <stdio.h>

// (ii) FUNCTION PROTOTYPE: Declares return type, name, and parameter types before main()
float calculateSimpleInterest(float principal, float rate, int time);

int main() {
    float p = 5000.0f;
    float r = 6.5f;
    int t = 2;

    // (iii) FUNCTION CALL: Invokes calculateSimpleInterest; (iv) INPUT ARGUMENTS: p, r, t
    float interest = calculateSimpleInterest(p, r, t);

    printf("Simple Interest = %.2f\n", interest);
    return 0;
}

// (i) FUNCTION DEFINITION: Full body containing the executable logic of the function
float calculateSimpleInterest(float principal, float rate, int time) {
    return (principal * rate * time) / 100.0f;
}