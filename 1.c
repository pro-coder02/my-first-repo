#include <stdio.h>

int main()
{
    printf("Enter two numbers:\n");
    int a;
    int b;
    scanf("%d%d", &a, &b);
    int c = a + b;
    printf("%d", c);
    return 0;
}