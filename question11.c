#include <stdio.h>
#include <string.h>

int main() {
    char str1[50] = "Hello";
    char str2[50] = "World";

    printf("Length = %lu\n", strlen(str1));
    strcat(str1, str2);
    printf("Concatenation = %s\n", str1);
    printf("Comparison = %d\n", strcmp(str1, str2));

    return 0;
}