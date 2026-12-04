#include <stdio.h>

void exchange(int *x, int *y)
{
    int temp;

    temp = *x;
    *x = *y;
    *y = temp;
}

int main()
{
    int x, y;

    printf("Enter two numbers: ");
    scanf("%d%d", &x, &y);

    exchange(&x, &y);

    printf("After interchange:\n");
    printf("X = %d\nY = %d", x, y);

    return 0;
}