
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
int main()
{
    char c[16];
    fgets(c, sizeof(c), stdin);

    for (int i = 0; i < strlen(c) - 1; i++)
    {
        char ch;
        ch = c[i] - 32;
        printf("%c", ch);
        for (int j = i + 1; j < strlen(c) - 1; j++)
        {
            char v = c[j];
            printf("%c", v);
        }
        printf("\n");
    }

    return 0;
}
