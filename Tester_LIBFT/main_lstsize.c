#include <stdio.h>
#include "libft.h"

int main(void)
{
    t_list *n1;
    t_list *n2;
    t_list *n3;

    /* Teste 1: lista vazia */
    printf("Tamanho da lista vazia: %u\n", ft_lstsize(NULL));

    /* Criação dos nós */
    n1 = ft_lstnew("Primeiro");
    n2 = ft_lstnew("Segundo");
    n3 = ft_lstnew("Terceiro");

    /* Teste 2: lista com 1 nó */
    printf("Tamanho da lista com 1 nó: %u\n", ft_lstsize(n1));

    /* Liga os nós */
    n1->next = n2;
    n2->next = n3;

    /* Teste 3: lista com 3 nós */
    printf("Tamanho da lista com 3 nós: %u\n", ft_lstsize(n1));

    /* Liberta apenas os nós */
    free(n3);
    free(n2);
    free(n1);

    return (0);
}