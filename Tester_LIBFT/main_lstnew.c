#include <stdio.h>
#include "libft.h"

int main(void)
{
    char *str = "Olá, Mundo!";
    t_list *node;

    node = ft_lstnew(str);

    if (!node)
    {
        printf("Erro ao criar o nó.\n");
        return (1);
    }

    printf("Conteúdo: %s\n", (char *)node->content);

    if (node->next == NULL)
        printf("next == NULL\n");
    else
        printf("next != NULL\n");

    free(node);

    return (0);
}