#include <stdio.h>

int main()
{
    int roll;
    char name[50];

    printf("Enter your name: ");
    scanf("%s", name);

    printf("Enter your roll number: ");
    scanf("%d", &roll);

    printf("\nName: %s", name);
    printf("\nRoll Number: %d", roll);

    return 0;
}
