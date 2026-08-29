#include "libft.h"
#include <stdio.h>
#include <string.h>

void    del(void *content)
{
    printf("Conteúdo antes de apagar: %s\n", (char *)content);
    free(content);
    printf("Conteúdo apagado!\n");
}

int main(void)
{
    t_list  *node;
    t_list  *null_del_node;
    char    *str;

    str = ft_strdup("Olá, 42 Luanda!");
    if (!str)
        return (1);

    node = ft_lstnew(str);
    if (!node)
    {
        free(str);
        return (1);
    }

    printf("Antes de ft_lstdelone:\n");
    printf("content = %s\n", (char *)node->content);
    printf("next = %p\n", (void *)node->next);

    ft_lstdelone(node, del);

    printf("ft_lstdelone executada com sucesso!\n");

    ft_lstdelone(NULL, del);
    printf("ft_lstdelone(NULL, del) executada com sucesso!\n");

    null_del_node = ft_lstnew(ft_strdup("Teste NULL del"));
    if (null_del_node)
    {
        ft_lstdelone(null_del_node, NULL);
        printf("ft_lstdelone(null_del_node, NULL) executada com sucesso!\n");
        if (null_del_node)
        {
            free(null_del_node->content);
            free(null_del_node);
        }
    }

    return (0);
}