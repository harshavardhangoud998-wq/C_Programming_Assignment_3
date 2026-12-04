#include <stdio.h>

void evenodd(int n)
{
    if(n % 2 == 0)
        printf("Even Number");
    else
        printf("Odd Number");
}

int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    evenodd(n);

    return 0;
}