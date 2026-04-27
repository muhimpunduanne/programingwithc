#include <stdio.h>

float add(float a, float b) { return a+b; }
float sub(float a, float b) { return a-b; }
float mul(float a, float b) { return a*b; }
float divi(float a, float b) { return a/b; }

int main() {
    float a, b;
    printf("Enter two numbers: ");
    scanf("%f %f", &a, &b);

    printf("Add = %.2f\n", add(a,b));
    printf("Subtract = %.2f\n", sub(a,b));
    printf("Multiply = %.2f\n", mul(a,b));
    printf("Divide = %.2f\n", divi(a,b));

    return 0;
}