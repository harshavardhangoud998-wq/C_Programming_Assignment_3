
#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100], str3[100];

    printf("Enter first string: ");
    fgets(str1, 100, stdin);
    str1[strcspn(str1, "\n")] = '\0';

    printf("Enter second string: ");
    fgets(str2, 100, stdin);
    str2[strcspn(str2, "\n")] = '\0';

    printf("Length = %lu\n", strlen(str1));

    strcpy(str3, str1);
    printf("Copy = %s\n", str3);

    strcat(str1, str2);
    printf("Concatenation = %s\n", str1);

    if(strcmp(str3, str2) == 0)
        printf("Strings are equal\n");
    else
        printf("Strings are not equal\n");

    strrev(str3);
    printf("Reverse = %s\n", str3);

    return 0;
}
