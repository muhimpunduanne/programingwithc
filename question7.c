#include <stdio.h>

int main() {
    int limit, i, j;

    printf("Enter limit: ");
    scanf("%d", &limit);

    for(i = 1; i <= limit; i++) {
        for(j = 1; j <= 6; j++) {
            printf("%d x %d = %d\t", i, j, i * j);
        }
        printf("\n");
    }

    return 0;
}