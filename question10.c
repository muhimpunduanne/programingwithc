#include <stdio.h>

int main() {
    int n, i;
    char names[10][20];
    float grades[10], sum=0, max, min;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i=0; i<n; i++) {
        printf("Name: ");
        scanf("%s", names[i]);
        printf("Grade: ");
        scanf("%f", &grades[i]);
        sum += grades[i];
    }

    max = min = grades[0];

    for(i=1; i<n; i++) {
        if(grades[i] > max) max = grades[i];
        if(grades[i] < min) min = grades[i];
    }

    printf("Average = %.2f\n", sum/n);
    printf("Highest = %.2f\n", max);
    printf("Lowest = %.2f\n", min);

    return 0;
}