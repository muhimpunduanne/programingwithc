#include <stdio.h>

int main() {
    int num, a, b, marks;

    printf("Enter a number: ");
    scanf("%d", &num);

    printf("%s\n", (num % 2 == 0) ? "Even" : "Odd");

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("Max = %d\n", (a > b) ? a : b);

    printf("%s\n", (num > 0) ? "Positive" : (num < 0) ? "Negative" : "Zero");

    printf("Enter marks: ");
    scanf("%d", &marks);

    printf("Grade = %c\n", (marks >= 80) ? 'A' : (marks >= 60) ? 'B' : 'C');

    return 0;
}