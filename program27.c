#include <stdio.h>

int main()
{
    int a = 20;
    int *p;

    p = &a;

    printf("Address = %p", (void *)p);

    return 0;
}
