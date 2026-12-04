
#include <stdio.h>

int main()
{
    char name[100];
    int i;

    printf("Enter your name: ");
    fgets(name, 100, stdin);

    printf("ASCII codes are:\n");

    for(i = 0; name[i] != '\0' && name[i] != '\n'; i++)
    {
        printf("%c = %d\n", name[i], name[i]);
    }

    return 0;
}
