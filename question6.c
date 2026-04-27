#include <stdio.h>

int main() {
    int age;
    int hasID;

    printf("Enter age: ");
    scanf("%d", &age);

    printf("Do you have ID? (1=Yes, 0=No): ");
    scanf("%d", &hasID);

    if(age >= 18 && hasID)
        printf("Eligible to vote\n");
    else
        printf("Not eligible to vote\n");

    if(age >= 16 || hasID)
        printf("May qualify for driving test\n");

    if(!hasID)
        printf("You need an ID card\n");

    return 0;
}