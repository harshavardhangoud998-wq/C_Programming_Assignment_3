
#include <stdio.h>

int main()
{
    char str[200];
    int i, characters=0, words=0, inword=0;

    printf("Enter a string: ");
    fgets(str, 200, stdin);

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] != '\n')
            characters++;

        if(str[i] != ' ' && str[i] != '\n' && str[i] != '\t')
        {
            if(inword == 0)
            {
                words++;
                inword = 1;
            }
        }
        else
            inword = 0;
    }

    printf("Total characters = %d\n", characters);
    printf("Total words = %d", words);

    return 0;
}
