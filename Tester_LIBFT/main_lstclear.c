#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "libft.h"

void    del(void *content)
{
    free(content);
}

void    print_list(t_list *lst)
{
    while (lst)
    {
        printf("%s", (char *)lst->content);
        if (lst->next)
            printf(" -> ");
        lst = lst->next;
    }
    printf(" -> NULL\n");
}

int main(void)
{
    t_list  *head;
    t_list  *node1;
    t_list  *node2;
    t_list  *node3;

    // --- TESTE 1: Fluxo Normal ---
    head = NULL;

    node1 = ft_lstnew(strdup("World"));
    node2 = ft_lstnew(strdup("Hello"));
    node3 = ft_lstnew(strdup("42"));

    if (!node1 || !node2 || !node3)
        return (1);

    ft_lstadd_front(&head, node1);
    ft_lstadd_front(&head, node2);
    ft_lstadd_front(&head, node3);

    printf("Antes do ft_lstclear:\n");
    print_list(head);

    ft_lstclear(&head, del);

    printf("\nDepois do ft_lstclear:\n");

    if (head == NULL)
        printf("Lista limpa corretamente: head = NULL\n");
    else
        printf("Erro: a lista ainda possui elementos\n");

    printf("\n=== Testes de Casos Limite (NULL) ===\n");

    t_list *empty_list = NULL;
    ft_lstclear(&empty_list, del);
    printf("[PASS] ft_lstclear(&empty_list, del) nao causou crash.\n");

    ft_lstclear(NULL, del);
    printf("[PASS] ft_lstclear(NULL, del) nao causou crash.\n");

    t_list *test_node = ft_lstnew(strdup("Teste"));
    ft_lstclear(&test_node, NULL);
    printf("[PASS] ft_lstclear(&test_node, NULL) nao causou crash.\n");

    // Limpeza de seguranca caso ft_lstclear(&test_node, NULL) nao libere o no
    if (test_node)
    {
        free(test_node->content);
        free(test_node);
    }

    return (0);
}