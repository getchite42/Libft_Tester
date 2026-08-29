#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#include "libft.h"

int main(void)
{
    int tests[] = {
        0,
        1,
        -1,
        42,
        -42,
        12345,
        -12345,
        INT_MAX,
        INT_MIN
    };

    int i;
    char *str;

    for (i = 0; i < (int)(sizeof(tests) / sizeof(tests[0])); i++)
    {
        str = ft_itoa(tests[i]);

        if (str == NULL)
        {
            printf("Erro ao converter %d\n", tests[i]);
            continue;
        }

        printf("Número: %d\n", tests[i]);
        printf("Resultado: \"%s\"\n", str);
        printf("-------------------------\n");

        free(str);
    }

    return (0);
}