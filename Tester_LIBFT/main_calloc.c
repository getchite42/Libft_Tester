#include <stdio.h>
#include <stdlib.h>
#include "libft.h"

int main(void)
{
    int     *ft_ptr;
    int     *std_ptr;
    size_t  i;

    ft_ptr = ft_calloc(5, sizeof(int));
    std_ptr = calloc(5, sizeof(int));

    if (!ft_ptr || !std_ptr)
    {
        printf("Erro na alocação!\n");
        return (1);
    }

    printf("Conteúdo inicial:\n");
    for (i = 0; i < 5; i++)
    {
        printf("ft_calloc[%zu] = %d | calloc[%zu] = %d\n",
            i, ft_ptr[i], i, std_ptr[i]);
    }

    printf("\nEscrevendo valores...\n");
    for (i = 0; i < 5; i++)
        ft_ptr[i] = (i + 1) * 10;

    for (i = 0; i < 5; i++)
        printf("ft_ptr[%zu] = %d\n", i, ft_ptr[i]);

    free(ft_ptr);
    free(std_ptr);

    return (0);
}